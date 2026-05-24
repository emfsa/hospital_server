#include <iostream>
#include <deque>
#include <stdexcept>

using namespace std;

template <typename T>
class Queue {
public:
    // Добавить элемент в конец очереди
    void push(const T& item) {
        queue.push_back(item);
    }

    // Удалить элемент из начала очереди
    void pop() {
        if (queue.empty()) {
            throw runtime_error("Queue is empty");
        }
        queue.pop_front();
    }

    // Получить элемент из начала очереди без удаления
    T& front() {
        if (queue.empty()) {
            throw runtime_error("Queue is empty");
        }
        return queue.front();
    }

    // Проверить, пуста ли очередь
    bool isEmpty() const {
        return queue.empty();
    }

    // Получить размер очереди
    size_t size() const {
        return queue.size();
    }

    // Очистить всю очередь
    void clear() {
        queue.clear();
    }

private:
    deque<T> queue;
};
