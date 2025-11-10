def lru(pages, frames):
    memory = []
    recent = []
    faults = 0

    for p in pages:
        if p not in memory:
            # Page fault occurs
            faults += 1
            if len(memory) == frames:
                lru_page = recent.pop(0)
                memory.remove(lru_page)
            memory.append(p)
        else:
            recent.remove(p)

        recent.append(p)
        print(memory)

    total_references = len(pages)
    hits = total_references - faults
    fault_ratio = faults / total_references
    hit_ratio = hits / total_references

    print("Total Page Faults (LRU):", faults)
    print(f"Page Fault Ratio: {fault_ratio:.2f}")
    print(f"Hit Ratio: {hit_ratio:.2f}")
    
    
pages = input("Enter pages reference string: ")
frames = int(input("Enter frames: "))
lru(pages, frames)
            
    