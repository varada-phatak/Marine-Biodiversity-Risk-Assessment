
import sys
import unittest
from pathlib import Path

SRC_PATH = Path(__file__).resolve().parent.parent / "src"
sys.path.insert(0, str(SRC_PATH))

from linked_list import LinkedList
from hash_table import HashTable
from binary_search_tree import BinarySearchTree
from graph import Graph


class TestEdgeCases(unittest.TestCase):

    def test_linked_list_missing_element(self):
        linked_list = LinkedList()

        self.assertFalse(linked_list.search("Unknown"))
        self.assertFalse(linked_list.delete("Unknown"))

    def test_hash_table_missing_element(self):
        table = HashTable()

        self.assertIsNone(table.search("Unknown"))

    def test_bst_missing_element(self):
        tree = BinarySearchTree()

        self.assertIsNone(tree.search(999))

    def test_graph_missing_organism(self):
        graph = Graph()

        self.assertFalse(graph.search_organism("Unknown"))


if __name__ == "__main__":
    unittest.main()
