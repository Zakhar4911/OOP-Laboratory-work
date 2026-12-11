#pragma once
#include <iostream>
#include <stdexcept>
#include <cmath>
#include <type_traits>
#include <cstdlib>

using namespace std;

template <class T>
struct Norm {
	static double compute(const T* data, int n)
	{
		double sum = 0;
		for (int i = 0; i < n; i++)
			sum += (double)data[i] * data[i];
		return sqrt(sum);
	}
};

template <>
struct Norm<char> {
	static double compute(const char* data, int n)
	{
		double sum = 0;
		for (int i = 0; i < n; i++)
		{
			if (data[i] < 0 || data[i] > 9)
			{
				cout << "Помилка, норма рахується лише для цифр" << data[i] << endl;
				exit(1);
			}
			int digit = data[i] - 0;
			sum += digit * digit;
		}
		return sqrt(sum);
	}
};

template <>
struct Norm<float>
{
	static double compute(const float* data, int n)
	{
		float sum = 0;
		for (int i = 0; i < n; i++)
			sum += data[i] * data[i];
		return sqrt(sum);
	}
};

template<class T, int N>
class Vector {
	static_assert(N > 0, "Розмір вектора N має бути більший за 0");

private:
	T* data;

public:
	Vector();
	Vector(const Vector& other);
	~Vector();

	Vector& operator=(const Vector& other);
	Vector operator+(const Vector& other) const;
	T& operator[](int index);
	const T& operator[](int index) const;

	T findMax() const;
	T findMin() const;
	void sort();
	double euclideanNorm() const;

	friend ostream& operator<<(ostream& out, const Vector& v) {
		out << "[";
		for (int i = 0;i < N;i++) {
			out << v.data[i];
			if (i != N - 1)
				out << ", ";
		}
		out << "]";
		return out;
	}

	friend istream& operator>>(istream& in, Vector& v) {
		for (int i = 0; i < N; i++)
			in >> v.data[i];
		return in;
	}
};

template <class T, int N>
Vector<T, N>::Vector() {
	data = new T[N];
	for (int i = 0;i < N;i++)
		data[i] = T();
}

template <class T, int N>
Vector<T, N>::Vector(const Vector& other) {
	data = new T[N];
	for (int i = 0;i < N;i++)
		data[i] = other.data[i];
}

template <class T, int N>
Vector<T, N>::~Vector() {
	delete[] data;
}

template <class T, int N>
Vector<T, N>& Vector<T, N>::operator=(const Vector& other) {
	if (this == &other)
		return *this;

	for (int i = 0;i < N;i++)
		data[i] = other.data[i];

	return *this;
}

template <class T, int N>
Vector<T, N> Vector<T, N>::operator+(const Vector& other) const {
	Vector result;
	for (int i = 0;i < N;i++)
		result.data[i] = data[i] + other.data[i];
	return result;
}

template <class T, int N>
T& Vector<T, N>::operator[](int index) {
	if (index < 0 || index >= N)
		throw out_of_range("Помилка: індекс виходить за межі вектора!");
	return data[index];
}

template <class T, int N>
const T& Vector<T, N>::operator[](int index) const {
	if (index < 0 || index >= N)
		throw out_of_range("Помилка: індекс виходить за межі вектора!");
	return data[index];
}

template <class T, int N>
T Vector<T, N>::findMax() const {
	T max = data[0];
	for (int i = 1; i < N;i++)
		if (data[i] > max)
			max = data[i];
	return max;
}
  
template <class T, int N>
T Vector<T, N>::findMin() const {
	T min = data[0];
	for (int i = 1; i < N;i++)
		if (data[i] < min)
			min = data[i];
	return min;
}

template <class T, int N>
void Vector<T, N>::sort() {
	for (int i = 0;i < N - 1;i++) {
		for (int j = 0; j < N - 1 - i;j++) {
			T temp = data[j];
			data[j] = data[j + 1];
			data[j + 1] = temp;
		}
	}
}

/*template <class T, int N>
double Vector<T, N>::euclideanNorm() const {
	double sum = 0;
	for (int i = 0; i < N; i++)
		sum += (double)data[i] * data[i];
	return sqrt(sum);
}*/

template <class T, int N>
double Vector<T, N>::euclideanNorm() const {
	return Norm<T>::compute(data, N);
}