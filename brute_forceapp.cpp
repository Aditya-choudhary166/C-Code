
//MAXIMUM SUBARRAY SUM;

// #include<iostream>
// using namespace std;
// main()
// {
//     int n=5;
//     int arr[7]={3,4,5,-1,3,4};
//     int maxsum=INT16_MIN;
//     for(int st=0; st<n; st++)
//     {
//         int currsum=0;
//         for(int end=st; end<n; end++)
//         {
//             currsum=currsum+arr[end];
//             maxsum=max(currsum,maxsum);
//         }
//     }
//     cout<<"max subarray sum"<<maxsum;
// }

//maximum subarray;

// #include<iostream>
// using namespace std;

// int main() {
//     int n = 6;
//     int arr[6] = {3, 4, 5, -1, 3, 4};

//     int maxSum = arr[0];  // maximum subarray sum
//     for(int st = 0; st < n; st++) {
//         int currsum = 0;
//         for(int end = st; end < n; end++) {
//             currsum += arr[end];

//             // Har subarray ka sum print karo
//             cout << "Subarray [" << st << " to " << end << "] sum = " << currsum << endl;

//             // Max sum track karo (optional)
//             if (currsum > maxSum) {
//                 maxSum = currsum;
//             }
//         }
//     }

//     cout << "Maximum Subarray Sum = " << maxSum << endl;
//     return 0;
// }

    

////maximum subarray print


//    #include<iostream>
// using namespace std;

// int main() {
//     int arr[] = {3, 4, 5, -1, 3, 4};
//     int n = sizeof(arr)/sizeof(arr[0]);

//     int maxSum = arr[0];

//     for (int st = 0; st < n; st++) {
//         int currsum = 0;
//         for (int end = st; end < n; end++) {
//             currsum += arr[end];
//             if (currsum > maxSum) {
//                 maxSum = currsum;
//             }
//         }
//     }

//     cout << "Maximum Subarray Sum = " << maxSum << endl;
//     return 0;
// }
