// Problem: Username
// Link to the problem: https://codeforces.com/contest/1910/problem/A
import java.io.BufferedReader
import java.io.InputStreamReader
import java.util.StringTokenizer

private val reader: BufferedReader = BufferedReader(InputStreamReader(System.`in`))
private var tokenizer: StringTokenizer = StringTokenizer("")

private fun next(): String {
    while (!tokenizer.hasMoreTokens()) {
        tokenizer = StringTokenizer(reader.readLine())
    }
    return tokenizer.nextToken()
}

private fun nextLong(): Long = next().toLong()

fun solve() {
    val s: String = next()
    var i: Int = s.length - 1
    while (s[i] == '0') {
        i--
    }
    println(s.substring(0, i))
}

fun main() {
    var t: Long = nextLong()
    while (t-- > 0) {
        solve()
    }
}