allocation = {
    "R1": "P2",
    "R2": "P1"
}
request = {
    "P1": "R1",
    "P2": "R2"
}
wait_for_graph = {}
for process, res in request.items():
    if res in allocation:  
        holder = allocation[res]
        wait_for_graph[process] = holder

deadlock = False
for p1, p2 in wait_for_graph.items():
    if p2 in wait_for_graph and wait_for_graph[p2] == p1:
        deadlock = True
        break

print("Wait-For Graph:", wait_for_graph)

if deadlock:
    print("Deadlock detected!")
else:
    print("No Deadlock")
