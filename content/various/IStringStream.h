/**
 * Author: Justin Cahuzac
 * Date: 20 Frimaire de l’an 235
 * License: CC0
 * Source : own work
 * Description: Smart way to parse string inputs
 */

ifstream output("out1");
//  useful for stress testing with a checker

string str, wrd;
//  reads until the first '\n' and consumes it
while (getline(cin, str, '\n')) {
    istringstream input(str);
    while (input >> wrd)
        dbg(wrd);
}
