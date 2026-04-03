import java.util.LinkedList;
import java.util.Queue;
import java.util.Scanner;

/**
 * Assignment 6: Producer-Consumer Problem using Multithreading
 * Name: Deep Shekhar Halder
 * Roll No: UG/02/BTCSE/2023/063
 * University: Adamas University
 */

class Buffer {
    private Queue<Integer> queue = new LinkedList<>();
    private int capacity;

    public Buffer(int capacity) {
        this.capacity = capacity;
    }

    // Producer Method
    public synchronized void produce(int value) throws InterruptedException {
        // Wait if the buffer is full
        while (queue.size() == capacity) {
            System.out.println("Buffer Full... Producer waiting");
            wait();
        }
        
        queue.add(value);
        System.out.println("Produced: " + value);
        
        // Wake up the consumer
        notifyAll();
    }

    // Consumer Method
    public synchronized void consume() throws InterruptedException {
        // Wait if the buffer is empty
        while (queue.isEmpty()) {
            System.out.println("Buffer Empty... Consumer waiting");
            wait();
        }

        int value = queue.remove();
        System.out.println("Consumed: " + value);
        
        // Wake up the producer
        notifyAll();
    }
}

class Producer implements Runnable {
    private Buffer buffer;
    private int items;

    public Producer(Buffer buffer, int items) {
        this.buffer = buffer;
        this.items = items;
    }

    @Override
    public void run() {
        try {
            for (int i = 1; i <= items; i++) {
                buffer.produce(i);
                Thread.sleep(1000); // Simulate production time
            }
        } catch (InterruptedException e) {
            e.printStackTrace();
        }
    }
}

class Consumer implements Runnable {
    private Buffer buffer;
    private int items;

    public Consumer(Buffer buffer, int items) {
        this.buffer = buffer;
        this.items = items;
    }

    @Override
    public void run() {
        try {
            for (int i = 1; i <= items; i++) {
                buffer.consume();
                Thread.sleep(1500); // Simulate consumption time (slower than producer)
            }
        } catch (InterruptedException e) {
            e.printStackTrace();
        }
    }
}

public class ProducerConsumer {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        
        System.out.print("Enter buffer size: ");
        int size = sc.nextInt();
        
        System.out.print("Enter number of items: ");
        int items = sc.nextInt();

        Buffer buffer = new Buffer(size);

        // Create Threads
        Thread producerThread = new Thread(new Producer(buffer, items));
        Thread consumerThread = new Thread(new Consumer(buffer, items));

        // Start Threads
        producerThread.start();
        consumerThread.start();
        
        sc.close();
    }
}