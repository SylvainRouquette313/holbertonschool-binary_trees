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
 * binary_tree_is_perfect - function that checks if binary tree is perfect
 * @tree: pointer to the root node of the binary tree
 *
 * Return: 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	if (tree->left == NULL && tree->right == NULL)
		return (1);
	if (binary_tree_h(tree->left) != binary_tree_h(tree->right))
		return (0);
	return (binary_tree_is_perfect(tree->left)
	&& binary_tree_is_perfect(tree->right));
}
