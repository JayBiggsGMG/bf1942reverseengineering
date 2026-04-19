// Function: FUN_00680c60
// Address: 00680c60


int __fastcall FUN_00680c60(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0x10000) {
    if (param_1 < 0x100) {
      if (0xf < param_1) {
        return *(int *)(&DAT_0091bf38 + (param_1 >> 4) * 4) + 4;
      }
      return *(int *)(&DAT_0091bf38 + param_1 * 4);
    }
    if (0xfff < param_1) {
      iVar1 = FUN_00680c60();
      return iVar1 + 0xc;
    }
    iVar1 = FUN_00680c60();
    return iVar1 + 8;
  }
  if (param_1 < 0x1000000) {
    if (0xfffff < param_1) {
      return *(int *)(&DAT_0091bf38 + (param_1 >> 0x14) * 4) + 0x14;
    }
    return *(int *)(&DAT_0091bf38 + (param_1 >> 0x10) * 4) + 0x10;
  }
  if (0xfffffff < param_1) {
    return *(int *)(&DAT_0091bf38 + (param_1 >> 0x1c) * 4) + 0x1c;
  }
  return *(int *)(&DAT_0091bf38 + (param_1 >> 0x18) * 4) + 0x18;
}


