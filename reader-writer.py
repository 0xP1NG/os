import threading
import time
import random

read_count = 0
read_count_lock = threading.Lock()
resource_lock = threading.Lock()

def reader(reader_id):
    global read_count
    while True:
        time.sleep(random.random())
        read_count_lock.acquire()
        read_count += 1
        if read_count == 1:
            resource_lock.acquire()
        read_count_lock.release()
        print(f"Reader {reader_id} is reading...")
        time.sleep(random.random())
        read_count_lock.acquire()
        read_count -= 1
        if read_count == 0:
            resource_lock.release()
        read_count_lock.release()

def writer(writer_id):
    while True:
        time.sleep(random.random())
        resource_lock.acquire()
        print(f"Writer {writer_id} is writing...")
        time.sleep(random.random())
        resource_lock.release()

readers = [threading.Thread(target=reader, args=(i,)) for i in range(3)]
writers = [threading.Thread(target=writer, args=(i,)) for i in range(2)]

for t in readers + writers:
    t.start()
