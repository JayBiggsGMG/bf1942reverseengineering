/*
 * Program: BF1942_r.exe
 * Function: FUN_00742b54
 * Entry: 00742b54
 * Naming: address-based
 */


undefined4 FUN_00742b54(void)

{
  uint uVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  if (*(int *)(in_ECX + 0x408) != 0x1002) {
    return 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x40c);
  if ((0x5158 < uVar1) && (uVar1 < 0x515b)) {
    return 1;
  }
  if ((uVar1 < 0x5144) || (0x5147 < uVar1)) {
    if (uVar1 == 0x5157) {
      uStack_4 = 3;
    }
    else {
      if ((uVar1 != 0x514c) && (((uVar1 < 0x514e || (0x514f < uVar1)) && (uVar1 != 0x4242)))) {
        return 0;
      }
      uStack_4 = 4;
    }
  }
  else {
    uStack_4 = 2;
  }
  return uStack_4;
}


