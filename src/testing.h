#pragma once

#define ANNOUNCE_TEST() (printf("[TEST] %s\n",__func__))

// useful.h defines an unrelated TEST(flags, bit) bit-test macro;
// replace it so test files can include both headers
#undef TEST
#define TEST(x) ({puts("[TEST] " #x);x();})