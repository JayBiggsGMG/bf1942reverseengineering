// Original: nextlongrand
// Cleaned: nextlongrand
// Address: 0x08113E80


uint nextlongrand(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (param_1 >> 0x10) * 0x41a7;
  uVar2 = (param_1 & 0xffff) * 0x41a7 + (uVar1 & 0x7fff) * 0x10000;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 & 0x7fffffff) + 1;
  }
  uVar2 = uVar2 + (uVar1 >> 0xf);
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 & 0x7fffffff) + 1;
  }
  return uVar2;
}

