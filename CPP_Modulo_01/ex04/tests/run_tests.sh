#!/bin/sh
# Run from ex04/ after `make`: ./tests/run_tests.sh

BIN=./sedIsForLosers
DIR=tests
PASS=0
FAIL=0

check() {
	if [ "$1" = "$2" ]; then
		echo "[OK]   $3"; PASS=$((PASS + 1))
	else
		echo "[FAIL] $3"; echo "  expected: $2"; echo "  got:      $1"; FAIL=$((FAIL + 1))
	fi
}

# 1. basic replacement
cp $DIR/input.txt $DIR/t1.txt
$BIN $DIR/t1.txt world 42
check "$(cat $DIR/t1.txt.replace)" "$(sed 's/world/42/g' $DIR/input.txt)" "basic replacement"

# 2. s2 contains s1 (must not loop forever)
cp $DIR/input.txt $DIR/t2.txt
$BIN $DIR/t2.txt world worldworld
check "$(cat $DIR/t2.txt.replace)" "$(sed 's/world/worldworld/g' $DIR/input.txt)" "s2 contains s1"

# 3. empty s2 (deletion)
cp $DIR/input.txt $DIR/t3.txt
$BIN $DIR/t3.txt world ""
check "$(cat $DIR/t3.txt.replace)" "$(sed 's/world//g' $DIR/input.txt)" "empty s2"

# 4. no occurrence: output equals input
cp $DIR/input.txt $DIR/t4.txt
$BIN $DIR/t4.txt zzz yyy
check "$(cat $DIR/t4.txt.replace)" "$(cat $DIR/input.txt)" "no occurrence"

# 5. error cases must return non-zero
$BIN 2>/dev/null;                          check "$?" "1" "wrong argument count"
$BIN $DIR/does_not_exist a b 2>/dev/null;  check "$?" "1" "missing input file"
$BIN $DIR/input.txt "" b 2>/dev/null;      check "$?" "1" "empty s1"

rm -f $DIR/t1.txt* $DIR/t2.txt* $DIR/t3.txt* $DIR/t4.txt*
echo "passed: $PASS  failed: $FAIL"
[ $FAIL -eq 0 ]
