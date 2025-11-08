#include<iostream>
#include<vector>
using namespace std;

//problem 1
// void inputmatrix(int a[][100], int n, int m) {
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> a[i][j];
//         }
//     }
// }
// int main() {
//     int n,m;
//     cin>>n>>m;
//     int a[100][100];
//     inputmatrix(a, n, m);
//     for(int i=0;i<n;i++) {
//         for(int j=0;j<m;j++) {
//             cout<<a[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

//problem 2
// void displaymatrix(int a[][100], int n, int m) {
//     for(int i=0;i<n;i++) {
//         for(int j=0;j<m;j++) {
//             cout<<a[i][j]<<" ";
//         }
//         cout<<endl;
//     }
// }
// int main() {
//     int n,m;
//     cin>>n>>m;
//     int a[100][100];
//     for(int i=0;i<n;i++) {
//         for(int j=0;j<m;j++) {
//             cin>>a[i][j];
//         }
//     }
//     displaymatrix(a, n, m);
//     return 0;
// }

//problem 3
// int main() {
//     int n,m,sum=0;
//     cin>>n>>m;
//     int a[100][100];
//     for(int i=0;i<n;i++) {
//         for(int j=0;j<m;j++) {
//             cin>>a[i][j];
//             sum+=a[i][j];
//         }
//     }
//     cout << sum << endl;
//     return 0;
// }

//problem 4
// int main() {
//     int n,m, mx=-99999;
//     cin >> n >> m;
//     int a[100][100];
//     for(int i=0;i<n;i++) {
//         for(int j=0;j<m;j++) {
//             cin >> a[i][j];
//         }
//     }
//     for (int i=0;i<n;i++) {
//         for (int j=0;j<m;j++) {
//             if (a[i][j]>mx) {
//                 mx=a[i][j];
//             }
//         }
//         cout << mx << endl;
//         mx=-99999;
//     }
//     return 0;
// }

//problem 5
// int main() {
//     int n,m;
//     cin>>n>>m;
//     int a[n][m];
//     for(int i=0;i<n;i++) {
//         for(int j=0;j<m;j++) {
//             cin>>a[i][j];
//         }
//     }
//     int ans=0;
//     for(int i=0;i<m;i++) {
//         for(int j=0;j<n;j++) {
//             ans+=a[j][i];
//         }
//         cout<<ans<<" ";
//         ans=0;
//     }
//     return 0;
// }

//problem 6
// int main() {
//     int n;
//     cin >> n;
//     int a[n][n];
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++) {
//             cin >> a[i][j];
//         }
//     }
//     int ans = 0;
//     for (int i = 0; i < n; i++) {
//         ans += a[i][i];
//     }
//     cout << ans << endl;
//     return 0;
// }

//problem 7
// int main() {
//     int n,m;
//     cin>>m>>n;
//     int a[100][100];
//     for(int i=0;i<m;i++) {
//         for(int j=0;j<n;j++) {
//             cin>>a[i][j];
//         }
//     }
//     int b[100][100];
//     for(int i=0;i<m;i++) {
//         for(int j=0;j<n;j++) {
//             b[j][i]=a[i][j];
//         }
//     }
//     for(int i=0;i<n;i++) {
//         for(int j=0;j<m;j++) {
//             cout<<b[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

//problem 8
// int main() {
//     int n,m;
//     cin>>n>>m;
//     int a[100][100], b[100][100];
//     cout << "Matrix 1" << endl;
//     for(int i=0;i<n;i++)
//         for(int j=0;j<m;j++)
//             cin>>a[i][j];
//     cout << "Matrix 2" << endl;
//     for(int i=0;i<n;i++)
//         for(int j=0;j<m;j++)
//             cin>>b[i][j];
//     for(int i=0;i<n;i++) {
//         for(int j=0;j<m;j++) {
//             cout << a[i][j]+b[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }

//problem 9
// int main() {
//     int n,m;
//     cin>>n>>m;
//     int a[100][100], b[100][100];
//     for(int i=0;i<n;i++) {
//         for(int j=0;j<m;j++) {
//             cin>>a[i][j];
//         }
//     }
//     int x,y;
//     cin>>x>>y;
//     for(int i=0;i<x;i++) {
//         for(int j=0;j<y;j++) {
//             cin>>b[i][j];
//         }
//     }
//     if (n==x && m==y) {
//         int c[100][100];
//         for (int i=0;i<x;i++) {
//             for (int j=0;j<y;j++) {
//                 for(int k=0;k<n;k++) {
//                     c[i][j]+=a[i][k]*b[k][j];
//                 }
//             }
//         }
//         for(int i=0;i<x;i++) {
//             for(int j=0;j<y;j++) {
//                 cout<<c[i][j]<<" ";
//             }
//             cout<<endl;
//         }
//     }
//     return 0;
// }

//problem 10
// int main() {
//     int n;
//     cin>>n;
//     int a[100][100], b[100][100];
//     for(int i=0;i<n;i++) {
//         for(int j=0;j<n;j++) {
//             cin>>a[i][j];
//         }
//     }
//     for(int i=0;i<n;i++) {
//         for(int j=0;j<n;j++) {
//             b[j][i]=a[i][j];
//         }
//     }
//     int temp[100][100];
//     for (int i=0;i<n;i++) {
//         for (int j=0;j<n;j++) {
//             temp[i][j]=b[i][n-j-1];
//         }
//     }
//     for (int i=0;i<n;i++) {
//         for (int j=0;j<n;j++) {
//             cout<<temp[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

//problem 11
// int main() {
//     int n;
//     cin>>n;
//     vector<int>a(n);
//     for(int i=0;i<n;i++) {
//         cin>>a[i];
//     }
//     for(int i=0;i<n;i++) {
//         cout<<a[i]<<" ";
//     }
//     return 0;
// }

//problem 12
// int main() {
//     int n, ans=0;
//     cin >> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//         ans += a[i];
//     }
//     cout << ans << endl;
//     return 0;
// }

//problem 13
// int main() {
//     int n;
//     cin >> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++)
//         cin >> a[i];
//     int mx=a[0];
//     for (int i = 1; i < n; i++) {
//         if (a[i] > mx) {
//             mx = a[i];
//         }
//     }
//     cout << mx;
//     return 0;
// }

//problem 14
// int main() {
//     int n, x, ans=0;
//     cin >> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//     cin >> x;
//     for (int i = 0; i < n; i++) {
//         if (a[i] == x) {
//             ans++;
//         }
//     }
//     cout << ans << endl;
//     return 0;
// }

//problem 15
// int main() {
//     int n, x;
//     cin >> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//     cin >> x;
//     for (int i = 0; i < n; i++) {
//         if (a[i] != x) {
//             cout << a[i] << " ";
//         }
//     }
//     return 0;
// }

//problem 16
// int main() {
//     int n;
//     cin >> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++)
//         cin >> a[i];
//     for (int i = n-1; i >=0 ; i--) {
//         cout << a[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }

//problem 17
// int main() {
//     int n, x, k;
//     cin >> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//     cout << "x=";
//     cin >>x;
//     cout << "k=";
//     cin >> k;
//     a.insert(a.begin()+k, x);
//     for (int i = 0; i < n+1; i++) {
//         cout << a[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }

//problem 18
// int main() {
//     int n;
//     cin >> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//     for (int i = 0; i < n-1; i++) {
//         if (a[i]!=a[i+1]) {
//             cout << a[i] << " ";
//         }
//     }
//     cout << a[n-1];
//     return 0;
// }

//problem 19
// int main() {
//     int n;
//     cin >> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = i + 1; j < n; j++) {
//             if (a[i] > a[j]) {
//                 swap(a[i], a[j]);
//             }
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         cout << a[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }

//problem 20
// int main() {
//     int n;
//     cin >> n;
//     vector<int> a(n);
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = i + 1; j < n; j++) {
//             if (a[i] < a[j]) {
//                 swap(a[i], a[j]);
//             }
//         }
//     }
//     cout << a[1] <<endl;
//     return 0;
// }