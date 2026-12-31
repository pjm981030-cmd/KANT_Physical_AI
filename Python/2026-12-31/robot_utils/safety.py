def compute_stop_distance(speed: float, decel: float =1.5)-> float:
	"""현재 속도에서 정지까지 필요한 거리[m]를 계산합니다."""
	return speed **2 /(2 * decel)
