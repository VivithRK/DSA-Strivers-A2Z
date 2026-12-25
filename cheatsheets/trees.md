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
