/*
 * Program: BF1942_r.exe
 * Function: FUN_005bab26
 * Entry: 005bab26
 * Naming: address-based
 */


uint FUN_005bab26(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  uVar3 = 0;
  iVar1 = FUN_0050cb7f();
  uVar2 = 0;
  if (iVar1 != 0) {
    piVar4 = *(int **)(in_ECX + 0x16c);
    do {
      if (*piVar4 == param_1) {
        return CONCAT31((int3)((uint)*piVar4 >> 8),1);
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
      uVar2 = FUN_0050cb7f();
    } while (uVar3 < uVar2);
  }
  return uVar2 & 0xffffff00;
}


