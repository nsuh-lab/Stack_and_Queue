#include "gtest/gtest.h"
#include "TQueue.h"

TEST(TQueue, can_create_queue_with_positive_length) {
	ASSERT_NO_THROW(TQueue<int> st(5));
}

TEST(TQueue, throw_when_delete_element_in_empty_queue) {
	TQueue<int> q;

	ASSERT_ANY_THROW(q.pop());
}

TEST(TQueue, throws_when_create_queue_with_negative_length)
{
	ASSERT_ANY_THROW(TQueue<int> st(-5));
}

TEST(TQueue, can_create_copied_queue)
{
	TQueue<int> st;

	ASSERT_NO_THROW(TQueue<int> st1(st));
}

TEST(TQueue, copied_queue_is_equal_to_source_one)
{
	TQueue<int> st;

	st.push(1);

	TQueue<int> st1(st);

	EXPECT_EQ(st, st1);
}

TEST(TQueue, copied_queue_has_its_own_memory)
{
	TQueue<int> st(3);
	TQueue<int> st1(st);

	st.push(1);

	EXPECT_NE(st, st1);
}

TEST(TQueue, can_get_size)
{
	TQueue<int> st;
	size_t expected = 3;

	st.push(1);
	st.push(1);
	st.push(1);

	EXPECT_EQ(st.get_size(), expected);
}

TEST(TQueue, can_set_and_delete_element)
{
	TQueue<int> st;
	TQueue<int> st1;

	st.push(1);
	st.push(2);
	st.pop();
	st1.push(2);

	EXPECT_EQ(st, st1);
}

TEST(TQueue, can_get_first_elem_of_queue) {
	TQueue<int> st;
	int expected = 2;

	st.push(2);
	st.push(1);

	EXPECT_EQ(expected, st.front());
}
TEST(TQueue, can_check_queue_is_empty) {
	TQueue<int> st;

	EXPECT_EQ(st.empty(), true);
}

TEST(TQueue, can_check_queue_is_not_empty) {
	TQueue<int> st;

	st.push(1);

	EXPECT_EQ(st.empty(), false);
}

TEST(TQueue, can_swap_queue) {
	TQueue<int> st1;
	TQueue<int> st2;
	TQueue<int> expected;

	st1.push(1);
	st2.push(2);
	st1.swap(st2);
	expected.push(2);
	EXPECT_EQ(st1, expected);
}