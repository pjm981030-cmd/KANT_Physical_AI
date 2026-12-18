import numpy as np
from rotation import rot2


def test_rot2_90_moves_x_to_y():
    p = rot2(np.radians(90)) @ np.array([1.0, 0.0])
    assert np.allclose(p, [0.0, 1.0])


def test_rot2_inverse_is_transpose():
    R = rot2(0.7)
    # TODO: R @ R.T 가 단위행렬(np.eye(2))인지
    assert False


def test_rot2_compose_adds_angles():
    # TODO: rot2(0.3) @ rot2(0.4) 가 rot2(0.7) 과 같은지
    assert False
