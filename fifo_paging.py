def fifo(pages, frames):
    memory = []
    faults = 0
    for p in pages:
        if p not in memory:
            faults += 1
            if len(memory) == frames:
                memory.pop(0)
            memory.append(p)
        print(memory)
    total_references = len(pages)
    hit = total_references - faults
    fault_ratio = faults / total_references
    hit_ratio = hit / total_references

    print("Total Page Faults (FIFO):", faults)
    print(f"Page Fault Ratio: {fault_ratio:.2f}")
    print(f"Hit Ratio: {hit_ratio:.2f}")
    

pages = input("Enter pages reference string: ")
frames = int(input("Enter frames: "))
fifo(pages, frames)