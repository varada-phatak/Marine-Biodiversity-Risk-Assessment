
class BSTNode:

    def __init__(self, count, species):
        self.count = count
        self.species = [species]
        self.left = None
        self.right = None


class BinarySearchTree:

    def __init__(self):
        self.root = None

    def insert(self, count, species):
        self.root = self._insert(self.root, count, species)

    def _insert(self, node, count, species):

        if node is None:
            return BSTNode(count, species)

        if count < node.count:
            node.left = self._insert(node.left, count, species)

        elif count > node.count:
            node.right = self._insert(node.right, count, species)

        else:
            node.species.append(species)

        return node

    def inorder(self):
        result = []
        self._inorder(self.root, result)
        return result

    def _inorder(self, node, result):

        if node:
            self._inorder(node.left, result)
            result.append((node.count, node.species))
            self._inorder(node.right, result)

    def search(self, count):
        current = self.root

        while current:
            if count == current.count:
                return current.species

            elif count < current.count:
                current = current.left

            else:
                current = current.right

        return None

    def display(self):
        for count, species in self.inorder():
            print(count, ":", species)
