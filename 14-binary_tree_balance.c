#include "binary_trees.h"
#include <stdlib.h>

/**
 * binary_tree_h - function that return the height of the binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: the height of the side or 0
 */
int binary_tree_h(const binary_tree_t *tree)
{
	int x;
	int y;

	if (tree == NULL)
		return (0);
	x = binary_tree_h(tree->left);
	y = binary_tree_h(tree->right);
	if (x > y)
		return (1 + x);
	return (1 + y);
}

/**
 * binary_tree_balance - function that measures the balance factor
 * @tree: pointer to the root node of the binary tree
 *
 * Return: n or 0
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int n;

	if (tree == NULL)
		return (0);
	n = (binary_tree_h(tree->left) - binary_tree_h(tree->right));
	return (n);
}
