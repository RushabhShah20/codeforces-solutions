// Problem: Nearest Exit
// Link to the problem: https://codeforces.com/contest/2282/problem/A
import java.io.BufferedReader
import java.io.InputStreamReader
import java.util.StringTokenizer

val reader: BufferedReader = BufferedReader(InputStreamReader(System.`in`))
var tokenizer: StringTokenizer? = null

fun next(): String {
    while (tokenizer == null || !tokenizer!!.hasMoreTokens()) {
        val line: String = reader.readLine() ?: throw RuntimeException("Unexpected end of input")
        tokenizer = StringTokenizer(line)
    }
    return tokenizer!!.nextToken()
}

fun nextLong(): Long = next().toLong()

fun solve() {
    val n: Long = nextLong()
    val a: Long = nextLong()
    val b: Long = nextLong()
    val x: Long = minOf(a, b)
    val y: Long = maxOf(a, b)
    val ans: Long = maxOf(x - 1, n - y, (y - x) shr 1)
    println(ans)
}

fun main() {
    var t: Long = nextLong()
    while (t-- > 0) {
        solve()
    }
}