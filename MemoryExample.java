// Demonstrates heap allocation and garbage collection

import java.util.ArrayList;

public class MemoryExample {
    public static void main(String[] args) {
        ArrayList<int[]> data = new ArrayList<>();

        // Dynamic allocations on the heap
        for (int i = 0; i < 5; i++) {
            data.add(new int[1_000_000]); // allocate 1mil ints
            System.out.println("Allocated block " + (i + 1));
        }
        data.clear(); //clear references to allow GC
        System.gc();
    }
}
