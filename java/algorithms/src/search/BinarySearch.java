package search;
//import java.util.Arrays;

public class BinarySearch {
  public static int search(int key, int[] array) {
    int lo = 0;
    int hi = array.length - 1;

    while (lo <= hi) {
      int mid = lo + (hi - lo) / 2;
      if (key == array[mid]) {
        return mid;
      }

      if (key < array[mid]) {
        hi = mid - 1;
      } else if (key > array[mid]) {
        lo = mid + 1;
      }
    }

    return -1;
  }

  public static void main(String[] theArgs) {
    int[] test = {1, 4, 5, 7, 8, 10};
    System.out.println(search(9, test));
  }
}
