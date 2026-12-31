# Day20 · ROS 2 Jazzy 디버깅과 단위 테스트

## 거북이 위치 구독

각 터미널에서 `source /opt/ros/jazzy/setup.bash`를 실행한다. 첫 터미널에서 `ros2 run turtlesim turtlesim_node`를 실행하고, 두 번째 터미널에서는 이 README가 있는 폴더에서 예제 하나를 실행한다. 예제를 바꿀 때는 Ctrl+C로 종료한다.

| 교재 | 실행 명령 | 관찰할 내용 |
|---|---|---|
| 64쪽 | `python3 ros2/pose_logger_64.py` | 위치 메시지 30개마다 0으로 나누는 오류를 잡고 경고를 남긴다. |
| 65쪽 | `python3 ros2/pose_logger_65.py --ros-args --log-level pose_logger:=debug` | 기본 실행과 비교해 DEBUG가 추가되는지 확인한다. |
| 66쪽 | `python3 ros2/pose_logger_66.py` | Ctrl+C로 정리 순서를 확인한다. 모터 정지와 포트 종료는 출력으로만 모의한다. |

## RViz2 마커

`python3 ros2/marker.py`를 실행한다. 다른 터미널에서 `rviz2`를 열고 Fixed Frame을 `odom`으로 맞춘 후 Add → By topic → /markers → Marker를 선택한다. (2, 3, 0)에 지름 0.2 m인 빨간 구가 보인다. 보이지 않으면 크기, 불투명도, 프레임 변환을 차례로 확인한다.

## 정지거리 테스트

[Python pytest와 GitHub Actions 실습 PR](https://github.com/pjm981030-cmd/KANT_Physical_AI/pull/1)에서 실패와 복구 기록을 확인할 수 있다. [C++ GTest](../../CPP/2026-12-31/safety_test)의 실행 방법은 다음과 같다.

```bash
cd ../../CPP/2026-12-31/safety_test
cmake -S . -B build
cmake --build build && ./build/test_safety
```

속도가 0인 경우, 속도에 따른 거리 증가, 공식의 정확성을 검사한다. 분모에서 2를 빼면 첫 두 검사는 여전히 통과하고 공식 검사만 실패한다.
