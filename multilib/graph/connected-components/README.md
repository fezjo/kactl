# connected-components

graph · 1 at the top level (kactl / tier 1) · 2 in `other/` (tier 2)

Finds the connected components of an undirected graph by traversing each unvisited vertex with DFS/BFS, and can also test whether the whole graph is connected. Runs in O(V + E) time and O(V) space; the connectivity check is just the special case of a single component.

Also called: graph connectivity, is connected graph, count connected components, graph components, component labeling, flood fill

| file | source | scope | notes | original |
|---|---|---|---|---|
| [maspypy__unionfind.hpp](maspypy__unionfind.hpp) | maspypy/library | general |  | [graph/blackbox/unionfind.hpp](https://github.com/maspypy/library/blob/107abac23c1bf6037ce592f882b79fbb564a1c2a/graph/blackbox/unionfind.hpp) |
| [other/kmyk__connected_components.hpp](other/kmyk__connected_components.hpp) | kmyk/competitive-programming-library | general |  | [graph/connected_components.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/connected_components.hpp) |
| [other/kmyk__is_connected_graph.hpp](other/kmyk__is_connected_graph.hpp) | kmyk/competitive-programming-library | general |  | [graph/is_connected_graph.hpp](https://github.com/kmyk/competitive-programming-library/blob/77efa23a69f06202bb43f4dc6b0550e4cdb48e0b/graph/is_connected_graph.hpp) |
