#include <iostream>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include <vector>
#include <iterator>
#include <numeric>
#include <set>
#include <list>
#include <array>

using namespace std;

//function fto preform comparison
bool sort_desc(int a, int b){
	return a>b;
}

bool sort_desc_str(string a, string b){
	return a > b;
}

bool sort_by_len(string a, string b){
	return b.size() > a.size();
}

//strng
void display(string value){
	cout << value << ' ';
}
void display_int(int a){
	display(to_string(a));
}
void display_doub(double a){
	display(to_string(a));
}

//only adds even
int total_even(int accumulator, int current_val){
	if (current_val %2 ==0) {
		accumulator += current_val;
	}
	return accumulator;
}


int main() {
	// container types
	vector<char> vec { 'h', 'e', 'l', 'l', 'o' };
	array<char, 5> arr { 'h', 'e', 'l', 'l', 'o' };
	list<char> lst { 'h', 'e', 'l', 'l', 'o' };
	multiset<char> mst { 'h', 'e', 'l', 'l', 'o' };
	string str = "hello";

	// count() alg with each container
	int c;
	cout << "Count 'l' in each container";
	c = count(vec.begin(), vec.end(), 'l');
	cout << "c is " << c << " in vector" << endl;
	c= count(arr.begin(), arr.end(), 'l');
	cout << "c is " << c << " in array" << endl;
	c = count(lst.begin(), lst.end(), 'l');
	cout << "c is " << c << " in list" << endl;
	c = count(mst.begin(), mst.end(), 'l');
	cout << "c is " << c << " in multiset" << endl;
	c = count(str.begin(), str.end(), 'l');
	cout << "c is " << c << " in string" << endl;

	// vector of int
	vector<int> nums1 { 5, 7, 34, 6, 1, 890, 17 };
	for(int i : nums1){
		cout << i << ' ';
	}
	cout << endl;

	// alg sorts and no return value
	sort(nums1.begin(), nums1.end());
	for(int i : nums1) {
		cout << i << ' ';
	}
	cout << endl;

	//alg counts instances and returns a value
	c = count(nums1.begin(), nums1.end(), 6);
	cout << "c is " << c << endl;

	//alg accepts smaller range
	c = count(nums1.begin() + 3, nums1.end(), 6);
	cout << "c is " << c << endl;

	// alg returns interator
	auto iter = find(nums1.begin(), nums1.end(), 6);
	if(iter == nums1.end()){
		cout << "Value not found." << endl;
	} else {
		cout << "Value found." << endl;
	}


	//alg that accepts function as argument
	sort(nums1.begin(), nums1.end(), sort_desc);
	cout << "Sort Descending: ";
	for(int i : nums1) {
		cout << i << ' ';
	}
	cout << endl;

	//count number of occurrences
	vector<double> numsD { 6.0, 4.5, 34.1,  6.7, 6 };
	for(double i : numsD){
		cout << i << ' ';
	}
	cout << endl;
	c = count(numsD.begin(), numsD.end(), 6);
	cout << "c is " << c << endl;

	//display each element
	set<string> states { "OR", "WA", "CA", "AK", "HI" };
	for_each(states.begin(), states.end(), display);
	cout << endl;

	//find specific element
	list<int> target1 {1, 2, 3, 4, 5};
	auto iterTar1 = find(target1.begin(), target1.end(), 3);
	if (iterTar1 == target1.end()){
		cout << "Not Found!" << endl;
	}
	else {
		cout << "Found" << endl;
	}

	//search for range
	vector<int> targetVec { 1, 2, 3, 4, 5 };
	set<int> to_find { 3, 4, 5, 6 };
	auto iterTarVec = search(targetVec.begin(), targetVec.end(), to_find.begin(), to_find.end());
	if (iterTarVec == targetVec.end()) {
		cout << "NotFound!" << endl;
	}else{
		cout << "found" << endl;
	}

	// reaplace value with another value
	string cc_number = "4012-881022-88810";
	cout << cc_number << endl;
	replace(cc_number.begin(), cc_number.end(), '-', ' ');
	cout << cc_number << endl;

	// assign value to every element
	vector<int> scores  { 89, 24, 78, 100, 45, 68, 92 };
	cout << "Scores: ";
	for_each(scores.begin(), scores.end(), display_int);
	cout << endl;
	fill(scores.begin(), scores.end(), 0);
	cout << "Scores new: ";
	for_each(scores.begin(), scores.end(), display_int);
	cout << endl;

	//copy  elements
	list<int> nums2{1, 4, 5, 2, 3, 1};
	vector<int> numbers1(nums2.size());
	cout << "list: ";
	for_each(nums2.begin(), nums2.end(), display_int);
	cout << endl;
	cout << "vector: ";
	for_each(numbers1.begin(), numbers1.end(), display_int);
	cout << endl;

	copy(nums2.begin(), nums2.end(), numbers1.begin());
	cout << "list: ";
	for_each(nums2.begin(), nums2.end(), display_int);
	cout << endl;
	cout << "vector: ";
	for_each(numbers1.begin(), numbers1.end(), display_int);
	cout << endl;

	//remove and erase elements from interval
	vector<int> times {1800, 1845, 0, 2000, 0, 1745, 1600, 0, 1530};
	cout << "Times: ";
	for_each(times.begin(), times.end(), display_int);
	cout << endl;
	auto iterTime = remove(times.begin(), times.end(), 0);
	cout << "Times Filter: ";
	times.erase(iterTime, times.end());
	for_each(times.begin(), times.end(), display_int);
	cout << endl;

	//now in one statement
	vector<int> times1 {1800, 1845, 0, 2000, 0, 1745, 1600, 0, 1530};
	cout << "Times: ";
	for_each(times1.begin(), times1.end(), display_int);
	cout << endl;
	times1.erase(remove(times1.begin(), times1.end(), 0), times1.end());
	cout << "Times Filter: ";
	for_each(times1.begin(), times1.end(), display_int);
	cout << endl;

	//finding min
	vector<int> numsMin {89, 34, 78, 100, 45, 68};
	cout << "Current Set: ";
	for_each(numsMin.begin(), numsMin.end(), display_int);
	cout << endl;
	auto min_iter = min_element(numsMin.begin(), numsMin.end());
	cout << "Min is " << *min_iter << endl;

	//finding max
	auto max_iter = max_element(numsMin.begin(), numsMin.end());
	cout << "Max is " << *max_iter << endl;

	//find index of min and max
	cout << "Index of min: " << min_iter -numsMin.begin() << endl;
	cout << "Index of max: " << max_iter -numsMin.begin() << endl;


	// nums1 size is one larger than nums  in ex
	// fill  interval sequentially
	iota(nums1.begin(), nums1.end(), 5);
	cout << "sequ fill: ";
	for_each(nums1.begin(), nums1.end()-1, display_int);
	cout << endl;

	// sum of all values
	auto total = accumulate(nums1.begin(), nums1.end()-1, 0);
	cout << "total is " << total << endl;

	// sum of even values
	total = accumulate(nums1.begin(), nums1.end()-1, 0, total_even);
	cout << "total of even is " << total << endl;

	// sort in ascending
	vector<string> names {"grace", "bjarne", "steve", "ada", "katherine"};

	cout << "names: ";
	for_each(names.begin(), names.end(), display);
	cout << endl;

	sort(names.begin(), names.end());

	cout << "names asc: ";
	for_each(names.begin(), names.end(), display);
	cout << endl;

	// sort in desc
	sort(names.begin(), names.end(), sort_desc_str);
	cout << "names desc: ";
	for_each(names.begin(), names.end(), display);
	cout << endl;

	//sort by len of string
	sort(names.begin(), names.end(), sort_by_len);
	cout << "names sorted by length: ";
	for_each(names.begin(), names.end(), display);
	cout << endl;

	//binary search if element is in an interval
	list<double> prices {9.99, 5.78, 34.25, 4.99, 77.99, 15.20};
	cout << "Prices: ";
	for_each(prices.begin(), prices.end(), display_doub);
	cout << endl;
	prices.sort();
	cout << "Prices: ";
	for_each(prices.begin(), prices.end(), display_doub);
	cout << endl;

	bool is_found = binary_search(prices.begin(), prices.end(), 15.20);

	if (is_found){
		cout << "true" << endl;
	}
	else {
		cout << "false" << endl;
	}
}
