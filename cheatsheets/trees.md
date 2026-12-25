# Trees Cheatsheet

## Which traversal?

| Need | Use |
|---|---|
| Sorted values of a BST | Inorder |
| Copy or serialize | Preorder |
| Answer depends on the children (height, diameter) | Postorder |
| Level by level, views, minimum depth | BFS |

## The two recursion shapes

- **Bottom-up:** children return something and the parent combines it. If the answer differs from the returned value, as in Diameter, keep the answer separately.
- **Top-down:** pass information to the children, such as the allowed range when validating a BST.

## BST facts

- Inorder is sorted, so the k-th smallest is the k-th node visited inorder.
- Search, insert and delete are O(h): O(log n) if balanced, O(n) if skewed.
- The lowest common ancestor is the first node whose value lies between the two targets.

## Common mistakes

- Validating a BST by checking only direct children. The whole subtree must be in range.
- Deep, skewed trees can exceed Python's recursion limit.
- Confusing height in nodes with height in edges.

<!-- progress -->
## Practice by difficulty

### 🟢 Easy (12)

- [Diameter of a Binary Tree](../08-binary-trees/02-diameter-of-binary-tree/README.md)
- [Inorder Traversal (Iterative)](../08-binary-trees/03-inorder-traversal/README.md)
- [Preorder Traversal (Iterative)](../08-binary-trees/04-preorder-traversal/README.md)
- [Postorder Traversal (Iterative)](../08-binary-trees/05-postorder-traversal/README.md)
- [Maximum Depth of a Binary Tree](../08-binary-trees/06-maximum-depth/README.md)
- [Balanced Binary Tree](../08-binary-trees/07-balanced-binary-tree/README.md)
- [Same Tree](../08-binary-trees/09-same-tree/README.md)
- [Symmetric Tree](../08-binary-trees/10-symmetric-tree/README.md)
- [Root to Leaf Paths](../08-binary-trees/21-root-to-leaf-paths/README.md)
- [Count Complete Tree Nodes](../08-binary-trees/23-count-complete-tree-nodes/README.md)
- [Search in a BST](../15-binary-search-trees/01-search-in-bst/README.md)
- [Two Sum in a BST](../15-binary-search-trees/11-two-sum-bst/README.md)

### 🟡 Medium (19)

- [Level Order Traversal](../08-binary-trees/01-level-order-traversal/README.md)
- [Zigzag Level Order Traversal](../08-binary-trees/11-zigzag-level-order/README.md)
- [Binary Tree Right Side View](../08-binary-trees/13-right-side-view/README.md)
- [Lowest Common Ancestor](../08-binary-trees/14-lowest-common-ancestor/README.md)
- [Maximum Width of a Binary Tree](../08-binary-trees/15-maximum-width/README.md)
- [Construct Tree from Preorder and Inorder](../08-binary-trees/16-build-tree-pre-in/README.md)
- [Flatten Binary Tree to Linked List](../08-binary-trees/18-flatten-to-linked-list/README.md)
- [Top View of a Binary Tree](../08-binary-trees/19-top-view/README.md)
- [Boundary Traversal](../08-binary-trees/20-boundary-traversal/README.md)
- [All Nodes Distance K](../08-binary-trees/22-nodes-at-distance-k/README.md)
- [Insert into a BST](../15-binary-search-trees/02-insert-into-bst/README.md)
- [Delete Node in a BST](../15-binary-search-trees/03-delete-from-bst/README.md)
- [Kth Smallest Element in a BST](../15-binary-search-trees/04-kth-smallest-in-bst/README.md)
- [Validate Binary Search Tree](../15-binary-search-trees/05-validate-bst/README.md)
- [Lowest Common Ancestor of a BST](../15-binary-search-trees/06-lca-of-bst/README.md)
- [Construct BST from Preorder](../15-binary-search-trees/07-bst-from-preorder/README.md)
- [Recover Binary Search Tree](../15-binary-search-trees/08-recover-bst/README.md)
- [Floor and Ceil in a BST](../15-binary-search-trees/09-floor-ceil-bst/README.md)
- [BST Iterator](../15-binary-search-trees/10-bst-iterator/README.md)

### 🔴 Hard (5)

- [Binary Tree Maximum Path Sum](../08-binary-trees/08-maximum-path-sum/README.md)
- [Vertical Order Traversal](../08-binary-trees/12-vertical-order/README.md)
- [Serialize and Deserialize a Binary Tree](../08-binary-trees/17-serialize-deserialize/README.md)
- [Morris Inorder Traversal](../08-binary-trees/24-morris-traversal/README.md)
- [Largest BST in a Binary Tree](../15-binary-search-trees/12-largest-bst-subtree/README.md)
<!-- /progress -->
