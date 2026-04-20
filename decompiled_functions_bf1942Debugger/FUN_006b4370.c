/*
 * Program: BF1942_r.exe
 * Function: FUN_006b4370
 * Entry: 006b4370
 * Naming: address-based
 */


uint FUN_006b4370(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = thunk_FUN_004284dc();
  if (iVar1 != 0) {
    do {
      iVar1 = FUN_00601cf4();
      if (iVar1 == 0) {
        return uVar3 & 0xffff;
      }
      uVar3 = uVar3 + 1;
      uVar2 = thunk_FUN_004284dc();
    } while (uVar3 < uVar2);
  }
  return 0xffff;
}


