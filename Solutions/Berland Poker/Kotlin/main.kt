// Problem: Berland Poker
// Link to the problem: https://codeforces.com/contest/2286/problem/D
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
    val m: Long = nextLong()
    val k: Long = nextLong()
    val x: Long = minOf(m, n / k)
    val ans: Long = x - (m - x + k - 2) / (k - 1)
    println(ans)
}

fun main() {
    var t: Long = nextLong()
    while (t-- > 0) {
        solve()
    }
}