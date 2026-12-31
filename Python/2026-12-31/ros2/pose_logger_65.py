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
            message = '거북이 위치 데이터 수신'

            self.get_logger().debug(message)
            self.get_logger().info(message)
            self.get_logger().warn(message)
            self.get_logger().error(message)


def main():
    rclpy.init()
    node = PoseLogger()

    try:
        rclpy.spin(node)

    except KeyboardInterrupt:
        pass

    finally:
        node.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()


if __name__ == '__main__':
    main()
