/*
 * Program: BF1942_r.exe
 * Function: FUN_0073ca17
 * Entry: 0073ca17
 * Naming: address-based
 */


undefined4 FUN_0073ca17(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  uVar3 = 0;
  iVar1 = FUN_0073bcc0();
  if (iVar1 != 0) {
    iVar1 = FUN_0073b9cb(param_1);
    piVar4 = *(int **)(in_ECX + 0x50);
    do {
      if (iVar1 == *piVar4) {
        return 1;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
      uVar2 = FUN_0073bcc0();
    } while (uVar3 < uVar2);
  }
  return 0;
}


