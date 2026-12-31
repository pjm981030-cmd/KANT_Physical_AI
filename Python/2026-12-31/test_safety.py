from robot_utils.safety import compute_stop_distance


def test_stop_distance_zero_speed():
    assert compute_stop_distance(0.0) == 0.0


def test_stop_distance_increases_with_speed():
    assert compute_stop_distance(2.0) > compute_stop_distance(1.0)


def test_stop_distance_formula():
    assert abs(compute_stop_distance(1.0) - 1/3) < 1e-6
