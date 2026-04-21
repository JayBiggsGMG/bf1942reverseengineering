// Original: min_gain
// Cleaned: min::gain
// Address: 0x080EFB30


uint min_gain(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_2 < 4) {
    if (3 < param_3) {
      iVar2 = param_1 + 2;
    }
  }
  else if ((param_2 < 0x13) && (0x12 < param_3)) {
    iVar2 = param_1 + 1;
  }
  uVar1 = iVar2 + (param_5 - param_4) * 2;
  if (0 < param_6) {
    uVar1 = uVar1 + (param_1 - param_6) * -2;
  }
  return uVar1 & 0xffffffffU - ((int)uVar1 >> 0x1f);
}

