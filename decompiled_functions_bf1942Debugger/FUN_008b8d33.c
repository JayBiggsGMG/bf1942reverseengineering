/*
 * Program: BF1942_r.exe
 * Function: FUN_008b8d33
 * Entry: 008b8d33
 * Naming: address-based
 */


uint FUN_008b8d33(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 in_EDX;
  float10 fVar3;
  
  uVar1 = FUN_00833ca3(in_EDX);
  uVar2 = FUN_007f13a4(uVar1);
  if (((uVar2 != 0) && ((*(uint *)(uVar2 + 0x10) >> 2 & 1) != 0)) &&
     ((*(uint *)(uVar2 + 4) >> 4 & 1) != 0)) {
    fVar3 = (float10)FUN_008b8529();
    if ((float10)1.0 <= fVar3) {
      return 1;
    }
    return 0;
  }
  return uVar2 & 0xffffff00;
}


