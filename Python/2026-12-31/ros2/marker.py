import rclpy
from rclpy.node import Node
from visualization_msgs.msg import Marker


class MarkerPub(Node):
    def __init__(self):
        super().__init__('marker_pub')
        self.pub = self.create_publisher(Marker, '/markers', 10)
        self.timer = self.create_timer(1.0, self.tick)


    def tick(self):
        m = Marker()
        m.header.frame_id = 'odom'
        m.header.stamp = self.get_clock().now().to_msg()
        m.ns, m.id = 'waypoints', 0
        m.type = Marker.SPHERE
        m.action = Marker.ADD
        m.pose.position.x, m.pose.position.y = 2.0, 3.0
        m.pose.orientation.w = 1.0
        m.scale.x = m.scale.y = m.scale.z = 0.2
        m.color.r, m.color.a = 1.0, 1.0
        self.pub.publish(m)


def main():
    rclpy.init()
    rclpy.spin(MarkerPub())
    rclpy.shutdown()

if __name__ == "__main__":
    main()
