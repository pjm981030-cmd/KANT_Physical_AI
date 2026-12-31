import rclpy
from rclpy.node import Node
from turtlesim.msg import Pose


class PoseLogger(Node):
    def __init__(self):
        super().__init__('pose_logger')

        self.sub = self.create_subscription(
            Pose,
            '/turtle1/pose',
            self.on_pose,
            10
        )

        self.count = 0

    def on_pose(self, msg):
        self.count += 1

        if self.count % 30 == 0:
            self.get_logger().info('위치 데이터 수신')

    def stop_motor(self):
        print('모터 정지 처리')

    def close_port(self):
        print('통신 포트 종료 처리')

    def destroy_node(self):
        self.stop_motor()
        self.close_port()
        super().destroy_node()


def main():
    rclpy.init()
    node = PoseLogger()

    try:
        rclpy.spin(node)

    except KeyboardInterrupt:
        print('Ctrl+C 입력 감지')

    finally:
        node.destroy_node()

        if rclpy.ok():
            rclpy.shutdown()

        print('프로그램 종료 완료')


if __name__ == '__main__':
    main()
