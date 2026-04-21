/*
 * Program: Battlefield 1942
 * Function: FUN_00389e68
 * Entry: 00389e68
 * Naming: address-based
 */


longlong FUN_00389e68(uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar3 = 4;
  if (param_1 < 2) {
    return -1;
  }
  if (param_1 == 2) {
    bVar1 = false;
    if (((param_2 < 0x401) && (param_3 != 0)) && (param_3 < 4)) {
      bVar1 = true;
    }
    if (!bVar1) {
      return -1;
    }
    return 2;
  }
  if ((param_1 < 0xf) && (param_2 < 0x401)) {
    return 2;
  }
  if (((param_1 == 3) && (param_2 < 0x801)) && (3 < param_3)) {
    return 2;
  }
  if (param_2 < 0x4001) {
    if (param_1 < 0x22) {
      return 3;
    }
    uVar2 = (ulonglong)(param_1 - 0x22) / 0xff;
    if (0xff < param_1 - 0x21) {
      uVar4 = (uVar2 << 0x20) >> 0x23;
      if (uVar4 != 0) {
        do {
          lVar3 = lVar3 + 8;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
        uVar2 = uVar2 & 7;
        if (uVar2 == 0) {
          return lVar3;
        }
      }
      do {
        lVar3 = lVar3 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    return lVar3;
  }
  if (0xbfff < param_2) {
    return -1;
  }
  if (9 < param_1) {
    uVar2 = (ulonglong)(param_1 - 10) / 0xff;
    if (0xff < param_1 - 9) {
      uVar4 = (uVar2 << 0x20) >> 0x23;
      if (uVar4 != 0) {
        do {
          lVar3 = lVar3 + 8;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
        uVar2 = uVar2 & 7;
        if (uVar2 == 0) {
          return lVar3;
        }
      }
      do {
        lVar3 = lVar3 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    return lVar3;
  }
  return 3;
}


