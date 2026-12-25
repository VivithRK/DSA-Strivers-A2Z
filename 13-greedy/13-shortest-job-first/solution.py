def average_wait(jobs):
    clock = wait = 0
    for t in sorted(jobs):
        wait += clock
        clock += t
    return wait // len(jobs)


if __name__ == "__main__":
    assert average_wait([4, 3, 7, 1, 2]) == 4
    print("ok")
