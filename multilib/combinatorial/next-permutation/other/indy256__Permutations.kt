// Source: https://github.com/indy256/codelibrary/blob/3f9b810e4043260aab8127465fc392c0a81c21b4/kotlin/Permutations.kt
fun nextPermutation(p: IntArray): Boolean {
    val a = (0 until p.size - 1).lastOrNull { p[it] < p[it + 1] } ?: return false
    val b = (a + 1 until p.size).last { p[a] < p[it] }
    p[a] = p[b].also { p[b] = p[a] }
    p.reverse(a + 1, p.size)
    return true
}

// Usage example
fun main() {
    val p = IntArray(3) { it }
    do {
        println(p.contentToString())
    } while (nextPermutation(p))
}
