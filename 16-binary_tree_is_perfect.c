#include "binary_trees.h"

/**
 * check_perfect - Checks if all leaves have the same depth
 * @tree: Pointer to the current node
 * @depth: Current depth
 * @leaf_depth: Expected depth of leaves
 *
 * Return: 1 if perfect, otherwise 0
 */
static int check_perfect(const binary_tree_t *tree, int depth,
			 int *leaf_depth)
{
	if (tree == NULL)
		return (1);

	if (tree->left == NULL && tree->right == NULL)
	{
		if (*leaf_depth == -1)
			*leaf_depth = depth;
		return (depth == *leaf_depth);
	}

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (check_perfect(tree->left, depth + 1, leaf_depth) &&
		check_perfect(tree->right, depth + 1, leaf_depth));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node
 *
 * Return: 1 if the tree is perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int leaf_depth = -1;

	if (tree == NULL)
		return (0);

	return (check_perfect(tree, 0, &leaf_depth));
}
