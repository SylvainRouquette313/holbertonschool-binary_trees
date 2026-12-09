#include "binary_trees.h"
#include <stdlib.h>

/**
 * binary_tree_insert_right - function that inserts a node
 * @parent: parent of the node
 * @value: value of the node
 *
 * Return: NULL or node
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	if (parent == NULL)
		return (NULL);
	node = binary_tree_node(parent, value);
	if (node == NULL)
		return (NULL);
	node->right = parent->right;
	if (parent->right != NULL)
		parent->right->parent = node;
	parent->right = node;
	return (node);
}
