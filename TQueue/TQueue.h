#pragma once
#pragma once
#include <vector>
#include <utility>

template<class T>

class TQueue {
	std::vector<T> data;
	size_t tail = 0;
	size_t head = 0;
	size_t size = 0;
public:
	TQueue() {};
	TQueue(size_t sz) { data.resize(sz); };
	TQueue(const TQueue& q) { data = q.data; tail = q.tail; head = q.head; size = q.size; };
	void push(T elem) { 
		if (size == data.size()) {
			if (data.size() == 0) {
				data.resize(1);
				head = 0;
				tail = 0;
			}
			else {
				size_t oldCap = data.size();
				size_t newCap = oldCap * 2;
				std::vector<T> new_Data(newCap);
				for (size_t i = 0; i < size; ++i)
					new_Data[i] = std::move(data[(head + i) % oldCap]);
				data.swap(new_Data);
				head = 0;
				tail = size;
			}
		}
		data[tail] = elem;
		tail = (tail + 1) % data.size();
		size++;
	};
	void pop() { if (size == 0) { throw "Can not delete element from empty queue"; }; head = (head + 1) % data.size(); size--; };
	const T& front() { return data[head]; };
	bool empty() {
		if (size == 0)
			return true;
		else
			return false;
	};
	size_t get_size() { return size; };

	void swap(TQueue tmp) {
		data.swap(tmp.data);
		std::swap(head, tmp.head);
		std::swap(tail, tmp.tail);
		std::swap(size, tmp.size);
	}
	bool operator==(const TQueue& q) const {
		if (size != q.size) return false;
		for (size_t i = 0; i < size; i++) {
			if (data[(head + i) % data.size()] != q.data[(q.head + i) % q.data.size()])
				return false;
		}
		return true;
	}
	bool operator!=(const TQueue& q) const {
		if (*this == q)
			return false;
		else
			return true;
	}
};