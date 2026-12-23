
import sys
import unittest
from pathlib import Path

SRC_PATH = Path(__file__).resolve().parent.parent / "src"
sys.path.insert(0, str(SRC_PATH))

from species_manager import SpeciesManager
from linked_list import LinkedList
from stack import Stack
from marine_queue import Queue
from hash_table import HashTable
from graph import Graph
from binary_search_tree import BinarySearchTree
from max_heap import MaxHeap


class TestMarineBiodiversityDS(unittest.TestCase):

    def test_species_manager(self):
        import pandas as pd

        df = pd.DataFrame({
            "scientificName": [
                "Chelonia mydas",
                "Dugong dugon",
                "Chelonia mydas"
            ]
        })

        manager = SpeciesManager(df)

        self.assertEqual(
            manager.species_records["Chelonia mydas"], 2
        )

        self.assertTrue(manager.search_species("Dugong dugon"))
        self.assertFalse(manager.search_species("Blue Whale"))

    def test_linked_list(self):
        linked_list = LinkedList()

        linked_list.insert("Turtle")
        linked_list.insert("Dugong")

        self.assertTrue(linked_list.search("Turtle"))
        self.assertTrue(linked_list.delete("Turtle"))
        self.assertFalse(linked_list.search("Turtle"))

    def test_stack(self):
        stack = Stack()

        stack.push("Turtle")
        stack.push("Dugong")

        self.assertEqual(stack.peek(), "Dugong")
        self.assertEqual(stack.pop(), "Dugong")
        self.assertFalse(stack.is_empty())

    def test_queue(self):
        queue = Queue()

        queue.enqueue("Turtle")
        queue.enqueue("Dugong")

        self.assertEqual(queue.peek(), "Turtle")
        self.assertEqual(queue.dequeue(), "Turtle")
        self.assertEqual(queue.peek(), "Dugong")

    def test_hash_table(self):
        table = HashTable()

        table.insert("Turtle", 100)
        table.insert("Dugong", 200)

        self.assertEqual(table.search("Turtle"), 100)
        self.assertTrue(table.delete("Turtle"))
        self.assertIsNone(table.search("Turtle"))

    def test_graph(self):
        graph = Graph()

        graph.add_stressor("Coral", "Ocean Warming")

        self.assertTrue(graph.search_organism("Coral"))
        self.assertEqual(
            graph.bfs("Coral"),
            ["Coral", "Ocean Warming"]
        )
        self.assertEqual(
            graph.dfs("Coral"),
            ["Coral", "Ocean Warming"]
        )

    def test_binary_search_tree(self):
        tree = BinarySearchTree()

        tree.insert(500, "Turtle")
        tree.insert(508, "Dugong")

        self.assertEqual(tree.search(500), ["Turtle"])
        self.assertIsNone(tree.search(600))

    def test_max_heap(self):
        heap = MaxHeap()

        heap.insert(500, "Turtle")
        heap.insert(508, "Dugong")
        heap.insert(495, "Whale Shark")

        self.assertEqual(heap.peek(), (508, "Dugong"))
        self.assertEqual(heap.extract_max(), (508, "Dugong"))
        self.assertEqual(heap.peek()[0], 500)


if __name__ == "__main__":
    unittest.main()
