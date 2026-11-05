#include <vector>
#include <cmath> // For std::abs

class Solution {
public:
    int findTheDistanceValue(std::vector<int>& arr1, std::vector<int>& arr2, int d) {
        int distance_value = 0;
        
        // Loop through each element in the first array
        for (int val1 : arr1) {
            bool has_close_element = false;
            
            // Compare it with every element in the second array
            for (int val2 : arr2) {
                // Check if the absolute difference is less than or equal to d
                if (std::abs(val1 - val2) <= d) {
                    has_close_element = true;
                    break; // No need to check the rest of arr2 for this val1
                }
            }
            
            // If no element in arr2 was within distance d, increment our count
            if (!has_close_element) {
                distance_value++;
            }
        }
        
        return distance_value;
    }
};

