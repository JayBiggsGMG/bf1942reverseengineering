/*
 * Program: Battlefield 1942
 * Function: FUN_002f1888
 * Entry: 002f1888
 * Naming: address-based
 */


ulonglong FUN_002f1888(uint param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if (param_1 < 0x10000) {
    if (param_1 < 0x100) {
      if (param_1 < 0x10) {
        uVar1 = (ulonglong)*(uint *)(&DAT_007e42f8 + param_1 * 4);
      }
      else {
        uVar1 = (ulonglong)*(uint *)(&DAT_007e42f8 + (param_1 >> 2 & 0x3ffffffc)) + 4;
      }
    }
    else if (param_1 < 0x1000) {
      lVar2 = FUN_002f1888(param_1 >> 8);
      uVar1 = lVar2 + 8;
    }
    else {
      lVar2 = FUN_002f1888(param_1 >> 0xc);
      uVar1 = lVar2 + 0xc;
    }
  }
  else if (param_1 < 0x1000000) {
    if (param_1 < 0x100000) {
      uVar1 = (ulonglong)*(uint *)(&DAT_007e42f8 + (param_1 >> 0xe & 0x3fffc)) + 0x10;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(&DAT_007e42f8 + (param_1 >> 0x12 & 0x3ffc)) + 0x14;
    }
  }
  else if (param_1 < 0x10000000) {
    uVar1 = (ulonglong)*(uint *)(&DAT_007e42f8 + (param_1 >> 0x16 & 0x3fc)) + 0x18;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(&DAT_007e42f8 + (param_1 >> 0x1a & 0x3c)) + 0x1c;
  }
  return uVar1;
}


