#include "binary_trees.h"
#include <stdlib.h>

/**
 * binary_tree_height - function that measures the height of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: height of the tree or 0 if it is not
 */
size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t right;
	size_t left;

	if (tree == NULL)
		return (0);
	if (tree->left != NULL)
		left = 1 + binary_tree_height(tree->left);
	else
		left = 0;
	if (tree->right != NULL)
		right = 1 + binary_tree_height(tree->right);
	else
		right = 0;
	if (left > right)
		return (left);
	return (right);
}
