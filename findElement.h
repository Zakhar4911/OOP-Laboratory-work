#pragma once
#include <cstring>

template<class T>
int findElement(const T* array, int size, T value) {
	for (int i = 0; i < size;i++) {
		if (array[i] == value)
			return i;
	}
	return -1;
}
