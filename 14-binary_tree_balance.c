#include "binary_trees.h"

/**
 * binary_tree_balance - Measures the balance factor of a binary tree
 * @tree: Pointer to the root node
 *
 * Return: Balance factor
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int left_height;
	int right_height;

	if (tree == NULL)
		return (0);

	left_height = tree->left ?
		(int)binary_tree_height(tree->left) + 1 : 0;

	right_height = tree->right ?
		(int)binary_tree_height(tree->right) + 1 : 0;

	return (left_height - right_height);
}
