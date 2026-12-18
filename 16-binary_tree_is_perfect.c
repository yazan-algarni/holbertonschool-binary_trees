#include "binary_trees.h"

/**
 * tree_height - Measures the height of a tree
 * @tree: Pointer to the root node
 *
 * Return: Height of the tree
 */
static int tree_height(const binary_tree_t *tree)
{
	int left;
	int right;

	if (tree == NULL)
		return (0);

	left = tree_height(tree->left);
	right = tree_height(tree->right);

	return ((left > right ? left : right) + 1);
}

/**
 * check_perfect - Checks if a tree is perfect
 * @tree: Pointer to the current node
 * @level: Current level
 * @height: Tree height
 *
 * Return: 1 if perfect, otherwise 0
 */
static int check_perfect(const binary_tree_t *tree, int level, int height)
{
	if (tree == NULL)
		return (1);

	if (tree->left == NULL && tree->right == NULL)
		return (level == height - 1);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (check_perfect(tree->left, level + 1, height)
		&& check_perfect(tree->right, level + 1, height));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node
 *
 * Return: 1 if perfect, otherwise 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int height;

	if (tree == NULL)
		return (0);

	height = tree_height(tree);

	return (check_perfect(tree, 0, height));
}
