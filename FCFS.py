def fcfs_scheduling():
    n = int(input("Enter the number of processes: "))
    processes = []

    print("\nEnter Arrival Time and Burst Time for each process:\n")
    for i in range(n):
        print(f"--- Process P{i+1} ---")
        at = int(input("Arrival Time: "))
        bt = int(input("Burst Time: "))
        processes.append([i + 1, at, bt])

    processes.sort(key=lambda x: x[1])

    current_time = 0
    completed = []
    gantt_chart = []
    for pid, at, bt in processes:
        if current_time < at:
            gantt_chart.append(("Idle", current_time, at))
            current_time = at
        start = current_time
        ct = start + bt
        tat = ct - at
        wt = tat - bt
        completed.append([pid, at, bt, ct, tat, wt])
        gantt_chart.append((f"P{pid}", start, ct))
        current_time = ct

    completed.sort(key=lambda x: x[0])

    print("\nProcess\tAT\tBT\tCT\tTAT\tWT")
    for p in completed:
        print(f"P{p[0]}\t{p[1]}\t{p[2]}\t{p[3]}\t{p[4]}\t{p[5]}")

    avg_tat = sum(p[4] for p in completed) / n
    avg_wt = sum(p[5] for p in completed) / n
    print(f"\nAverage Turnaround Time: {avg_tat:.2f}")
    print(f"Average Waiting Time: {avg_wt:.2f}")

    print("\nGantt Chart:")
    print(" ", end="")
    for label, start, end in gantt_chart:
        print(f"| {label} ", end="")
    print("|")

    for label, start, end in gantt_chart:
        print(f"{start:<4}", end=" ")
    print(f"{gantt_chart[-1][2]:<4}")

fcfs_scheduling()
