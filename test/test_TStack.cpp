#include "gtest/gtest.h"
#include "TStack.h"
#include "TQueue.h"

TEST(TStack, can_create_stack_with_positive_length) {
	ASSERT_NO_THROW(TStack<int> st(5));
}

TEST(TStack, throws_when_create_stack_with_negative_length)
{
	ASSERT_ANY_THROW(TStack<int> st(-5));
}

TEST(TStack, throws_when_delete_element_in_empty_stack) {
	TStack<int> st;

	ASSERT_ANY_THROW(st.pop());
}

TEST(TStack, can_create_copied_stack)
{
	TStack<int> st;

	ASSERT_NO_THROW(TStack<int> st1(st));
}

TEST(TStack, copied_stack_is_equal_to_source_one)
{
	TStack<int> st;

	st.push(1);

	TStack<int> st1(st);

	EXPECT_EQ(st, st1);
}

TEST(TStack, copied_stack_has_its_own_memory)
{
	TStack<int> st(3);
	TStack<int> st1(st);

	st.push(1);

	EXPECT_NE(st, st1);
}

TEST(TStack, can_get_size)
{
	TStack<int> st(3);
	size_t expected = 3;

	EXPECT_EQ(st.size(), expected);
}

TEST(TStack, can_set_and_delete_element)
{
	TStack<int> st;
	TStack<int> st1;

	st.push(1);
	st.push(2);
	st.pop();
	st1.push(1);

	EXPECT_EQ(st, st1);
}

TEST(TStack, can_get_top_of_stack) {
	TStack<int> st;
	int expected = 2;

	st.push(1);
	st.push(2);

	EXPECT_EQ(expected, st.top());
}

TEST(TStack, can_check_stack_is_empty) {
	TStack<int> st;

	EXPECT_EQ(st.empty(), true);
}

TEST(TStack, can_check_stack_is_not_empty) {
	TStack<int> st;

	st.push(1);

	EXPECT_EQ(st.empty(), false);
}

TEST(TStack, can_swap_stacks) {
	TStack<int> st1;
	TStack<int> st2;
	TStack<int> expected;

	st1.push(1);
	st2.push(2);
	st1.swap(st2);
	expected.push(2);
	EXPECT_EQ(st1, expected);
}