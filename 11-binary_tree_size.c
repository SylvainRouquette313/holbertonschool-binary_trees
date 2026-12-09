#include "binary_trees.h"
#include <stdlib.h>

/**
 * binary_tree_size - function that measures the size of the tree
 * @tree: pointer to the root of node
 *
 * Return: the size of the tree or 0
 */
size_t binary_tree_size(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (1 + binary_tree_size(tree->right) + binary_tree_size(tree->left));
}
