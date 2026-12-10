#include "binary_trees.h"
#include <stdlib.h>

/**
 * binary_tree_is_full - function that check if binary tree is full
 * @tree: pointer to the root node
 *
 * Return: 1 if it is full or 0
 */
int binary_tree_is_full(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	if (tree->left == NULL && tree->right == NULL)
		return (1);
	return (binary_tree_is_full(tree->right) && binary_tree_is_full(tree->left));
}
