print("Vedant Sayare SJF")
def sjf_scheduling():
    n = int(input("Enter the number of processes: "))
    processes = []

    for i in range(n):
        print(f"\n--- Process P{i+1} ---")
        at = int(input("Arrival Time: "))
        bt = int(input("Burst Time: "))
        processes.append([i+1, at, bt])

    time = 0
    completed = 0
    result = []
    is_visited = [False] * n

    while completed < n:
        ready_queue = [p for i, p in enumerate(processes) if p[1] <= time and not is_visited[i]]

        if ready_queue:
            current = min(ready_queue, key=lambda x: x[2])
            idx = processes.index(current)

            time += current[2] 
            ct = time
            tat = ct - current[1]
            wt = tat - current[2]

            result.append([current[0], current[1], current[2], ct, tat, wt])
            is_visited[idx] = True
            completed += 1
        else:
            time += 1 

    print("\nProcess\tAT\tBT\tCT\tTAT\tWT")
    for p in result:
        print(f"P{p[0]}\t{p[1]}\t{p[2]}\t{p[3]}\t{p[4]}\t{p[5]}")

    total_tat = sum(p[4] for p in result)
    total_wt = sum(p[5] for p in result)
    avg_tat = total_tat / n
    avg_wt = total_wt / n

    print(f"\nAverage Turnaround Time: {avg_tat:.2f}")
    print(f"Average Waiting Time: {avg_wt:.2f}")


sjf_scheduling()
