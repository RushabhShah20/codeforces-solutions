// Problem: Array Stabilization
// Link to the problem: https://codeforces.com/contest/2286/problem/C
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
    var mn1: Long = Long.MAX_VALUE
    var mn2: Long = Long.MAX_VALUE
    var mx1: Long = Long.MIN_VALUE
    var mx2: Long = Long.MIN_VALUE
    for (i: Long in 0L until n) {
        val x: Long = nextLong()
        if (x < mn1) {
            mn2 = mn1
            mn1 = x
        } else if (x < mn2) {
            mn2 = x
        }
        if (x > mx1) {
            mx2 = mx1
            mx1 = x
        } else if (x > mx2) {
            mx2 = x
        }
    }
    val ans: Long = minOf(mx2 - mn1, mx1 - mn2)
    println(ans)
}

fun main() {
    solve()
}