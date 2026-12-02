// Problem: Diverse Strings
// Link to the problem: https://codeforces.com/contest/2286/problem/B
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
    val n: Long = s.length.toLong()
    val t: CharArray = s.toCharArray()
    t.sort()
    var i: Long = 1
    while (i < n) {
        if (t[i.toInt()] - t[(i - 1).toInt()] != 1) {
            println("NO")
            return
        }
        i++
    }
    println("YES")
}

fun main() {
    var t: Long = nextLong()
    while (t-- > 0) {
        solve()
    }
}