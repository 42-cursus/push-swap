
/**
 * @brief swap the first 2 elements at the top of stack 'a'
 *
 * @param stack_a
 */
t_stack	*swap_a(t_stack *stack_a)
{
	t_stack *temp;
	temp = ft_lstnew(1, 2);
	addback (temp, ft_lstnew(content, index));
	stack_a

}

/**
 * @brief swap the first 2 elements at the top of stack 'b'
 *
 * @param stack_b
 */
void	swap_b(t_stack stack_b)
{

}

/**
 * @brief swap the first 2 elements at the top of stack 'a' and stack 'b'
 *
 * @param stack_a
 * @param stack_b
 */
void	swap_double(t_stack stack_a, t_stack stack_b)
{
	swap_a(stack_a);
	swap_b(stack_b);
}
