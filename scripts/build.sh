#!/bin/sh
set -eu

CC="clang"

CFLAGS="
  -std=c23
  -ffreestanding
  -fno-builtin
  -fno-common
  -fno-stack-protector
  -Wall
  -Wextra
  -Werror
  -Wpedantic
  -Wconversion
  -Wsign-conversion
  -Wshadow
  -Wundef
  -Wswitch-enum
  -Wstrict-prototypes
  -Wmissing-prototypes
  -Wmissing-variable-declarations
  -Wformat=2
  -Wformat-security
  -Wformat-nonliteral
  -Wextra-semi
  -Wnewline-eof
  -Wdocumentation
  -Wunreachable-code
  -Wunused
  -Wnull-dereference
  -Wimplicit-fallthrough
  -Wloop-analysis
  -Wtautological-compare
  -Wempty-body
  -Wlogical-op-parentheses
  -Wbitwise-op-parentheses
  -Wcomma
  -Wconditional-uninitialized
  -Wuninitialized
  -Wcast-qual
  -Wcast-align
  -Wcast-function-type
  -Wdouble-promotion
  -Wfloat-equal
  -Wenum-conversion
  -Wimplicit-int-conversion
  -Wpointer-arith
  -Wvla
  -Wcovered-switch-default
  -Wmisleading-indentation
  -Wdangling-else
  -Wduplicate-enum
  -Wduplicate-decl-specifier
  -Wreserved-identifier
  -Wreserved-macro-identifier
  -Wstrict-aliasing
  -Wbad-function-cast
  -Wdeprecated
  -Wdeprecated-declarations
"

DEBUG_CFLAGS="
  -Og
  -g3
  -fno-omit-frame-pointer
  -ftrivial-auto-var-init=pattern
"

RELEASE_CFLAGS="
  -O2
  -DNDEBUG
"

EXTREME_CFLAGS="
  -Wunsafe-buffer-usage
"

LDFLAGS=""
# if [ "$(uname)" = "Linux" ]; then
#   LDFLAGS="
#     -nostdlib
#     -static
#     -Wl,-e,_start
#     -Wl,-z,noexecstack
#     "
# fi

help() { printf '%s\n'
  "Usage: ./build.sh <debug|release>"
  ""
  "Commands:"
  " debug     Strict debug compilation"
  " release   Strict optimized compilation"
}


[ "$#" -ge 1 ] || { help && exit 0; }

case "$1" in
  debug) MODE_CFLAGS=$DEBUG_CFLAGS ;;
  release) MODE_CFLAGS=$RELEASE_CFLAGS ;;
  *) help && exit 1 ;;
esac

TEST_SRC="
src/main.c
src/zn/str.c
"

# shellcheck disable=SC2086
"$CC" \
  $CFLAGS \
  $MODE_CFLAGS \
  $TEST_SRC \
  $LDFLAGS \
  -o main.out


printf '%s\n' "[DONE]"
