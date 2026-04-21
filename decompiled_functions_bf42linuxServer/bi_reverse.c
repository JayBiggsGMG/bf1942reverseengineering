// Original: bi_reverse
// Cleaned: bi::reverse
// Address: 0x08102830


uint bi_reverse(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = 0;
  do {
    uVar3 = uVar1;
    param_2 = param_2 + -1;
    uVar2 = param_1 & 1;
    param_1 = param_1 >> 1;
    uVar1 = (uVar3 | uVar2) * 2;
  } while (0 < param_2);
  return uVar3 & 0x7fffffff | uVar2;
}

