#include "binary_trees.h"
#include <stdlib.h>

/**
 * binary_tree_inorder - function that goes through a binary tree
 * @tree: pointer to the root node of the tree traverse
 * @func: pointer to the function to call each node
 */
void binary_tree_inorder(const binary_tree_t *tree, void (*func)(int))
{
	if (func == NULL || tree == NULL)
		return;
	binary_tree_inorder(tree->left, func);
	func(tree->n);
	binary_tree_inorder(tree->right, func);
}
