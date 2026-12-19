#include <bits/stdc++.h>

using namespace std;

float findDeviation(vector<int> coordinate, vector<float> average_pos) {
    float x_displacement = coordinate[0]-average_pos[0];
    float y_displacement = coordinate[1]-average_pos[1];
    float deviation = sqrt((x_displacement*x_displacement)+(y_displacement*y_displacement));

    return deviation;

}

int main() {
    vector<vector<int>> house_coords;
    int N =2;
    house_coords = {{1, 1}, {8, 6}, {6, 8},{1, 3}};
    int number_of_houses = house_coords.size();

    float total_x = 0;
    float total_y = 0;

    for (int i=0; i<number_of_houses; ++i) {
        total_x += house_coords[i][0];
        total_y += house_coords[i][1];
    }

    float average_x = total_x/number_of_houses;
    float average_y = total_y/number_of_houses;

    vector<float> average_coords ={average_x, average_y};

    //map to sort the houses in increasing distance from the average
    map<float, vector<int>> houses_sorted;

    for (int j = 0; j<number_of_houses; ++j) {
        vector<int> current_coords = house_coords[j];
        float deviation = findDeviation(current_coords,average_coords);

        houses_sorted[deviation] = current_coords;
        
    }

    




    
    

}