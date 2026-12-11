#include "binary_trees.h"
#include <stdlib.h>

/**
 * binary_tree_sibling - function that finds the sibling of the node
 * @node: pointer to the node of the binary tree
 *
 * Return: NULL or sibling of the node
 */
binary_tree_t *binary_tree_sibling(binary_tree_t *node)
{
	if (node == NULL)
		return (NULL);
	if (node->parent == NULL)
		return (NULL);
	if (node == node->parent->right)
		return (node->parent->left);
	return (node->parent->right);
}
