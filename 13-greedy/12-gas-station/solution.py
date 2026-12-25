def gas_station(gas, cost):
    if sum(gas) < sum(cost):
        return -1
    tank = start = 0
    for i, (g, c) in enumerate(zip(gas, cost)):
        tank += g - c
        if tank < 0:
            tank, start = 0, i + 1
    return start


if __name__ == "__main__":
    assert gas_station([1, 2, 3, 4, 5], [3, 4, 5, 1, 2]) == 3 and gas_station([2, 3, 4], [3, 4, 3]) == -1
    print("ok")
