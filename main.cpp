#include <iostream>
#include <vector>
using namespace std;

// This function is used to input the values user gives to the arr
// The input stops when given an non int value
void input(vector<int> & arr){
    int x{};
    cout << "Enter the numbers: ";
    while (true)
    {
        if (!(cin >> x))
        {
            return; 
        }
        else{
            arr.push_back(x);
        }
    }
    
// This function is used to show the no of elements stored in the array and also show the elements themselves
}
void decl_size(const vector<int> & arr){
    cout << "The number of elements are: " << arr.size();
    cout << "\nElements entered are: ";
    for (int num : arr)
    {
        cout << num << '\n';
    }  
}

//This function counts the total of all the elements inside of the array
int sum(const vector<int> & arr){
    int total{};
    for(int num : arr){
        total += num;
    }
    return total;
}

double average(const vector<int> & arr,int total){

    if(arr.empty() == true){
            return 0;
        }
    return static_cast<double>(total)/arr.size();  
}


int largest(const vector<int> & arr){
    if (arr.empty() == true)
    {
        return 0;
    }
    
    int large = arr[0];
       
    for (int num : arr)
    {
        if (large >= num)
        {
            continue;
        }
        else{
            large = num;
        }
    }
    return large;
}

int count_even(const vector<int> & arr){
    int number{0};
    for(int num : arr){
        if (num%2 == 0)
        {
            number++;
        }
        else{
            continue;
        }
        
    }
    return number;
}

void double_val(vector<int>& arr) {
    for (int& num : arr) { 
        num *= 2;
    }

    for (int num : arr) {
        cout << num << '\n';
    }
}


//this is the core of the program
int main(){
    vector<int> arr;


    input(arr);
    decl_size(arr);
    cout << "total sum is: " << sum(arr) << '\n';
    cout << "The avarage is: " << average(arr,sum(arr)) << '\n';
    cout << "The largest value frowm them is: " << largest(arr) << '\n';
    cout << "The total number of even numbers in this are: " << count_even(arr) << '\n';
    cout << "The array multiplied by 2 are: ";
    double_val(arr);


}