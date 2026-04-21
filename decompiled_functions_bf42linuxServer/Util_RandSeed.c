// Original: Util_RandSeed
// Cleaned: Util::RandSeed
// Address: 0x08113F20


void Util_RandSeed(uint param_1)

{
  randomnum = 1;
  if (param_1 != 0) {
    randomnum = param_1 & 0x7fffffff;
  }
  return;
}

