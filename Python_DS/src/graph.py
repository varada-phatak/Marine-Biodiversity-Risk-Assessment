
from collections import deque


class Graph:

    def __init__(self):
        self.graph = {}

    def add_organism(self, organism):
        if organism not in self.graph:
            self.graph[organism] = []

    def add_stressor(self, organism, stressor):
        self.add_organism(organism)

        if stressor not in self.graph[organism]:
            self.graph[organism].append(stressor)

    def display(self):
        for organism, stressors in self.graph.items():
            print(organism, "->", stressors)

    def bfs(self, start):
        if start not in self.graph:
            return []

        visited = set()
        result = []
        queue_items = deque([start])

        while queue_items:
            current = queue_items.popleft()

            if current not in visited:
                visited.add(current)
                result.append(current)

                for neighbour in self.graph.get(current, []):
                    if neighbour not in visited:
                        queue_items.append(neighbour)

        return result

    def dfs(self, start):
        if start not in self.graph:
            return []

        visited = set()
        result = []
        stack_items = [start]

        while stack_items:
            current = stack_items.pop()

            if current not in visited:
                visited.add(current)
                result.append(current)

                for neighbour in reversed(self.graph.get(current, [])):
                    if neighbour not in visited:
                        stack_items.append(neighbour)

        return result

    def search_organism(self, organism):
        return organism in self.graph
