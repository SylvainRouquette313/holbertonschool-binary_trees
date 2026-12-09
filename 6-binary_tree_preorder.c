#include "binary_trees.h"
#include <stdlib.h>

/**
 * binary_tree_preorder - function that goes through a binary tree
 * @tree: pointer to the root node of the tree traverse
 * @func: pointer to the function to call each node
 */
void binary_tree_preorder(const binary_tree_t *tree, void (*func)(int))
{
	if (func == NULL || tree == NULL)
		return;
	func(tree->n);
	binary_tree_preorder(tree->left, func);
	binary_tree_preorder(tree->right, func);
}
