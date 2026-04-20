/*
 * Program: BF1942_r.exe
 * Function: FUN_008a24dc
 * Entry: 008a24dc
 * Naming: address-based
 */


undefined4 FUN_008a24dc(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  undefined1 local_8 [4];
  
  uVar4 = 0;
  iVar2 = FUN_008a0628();
  if (iVar2 != 0) {
    do {
      if ((*(int *)(*(int *)(*(int *)(in_ECX + 0x2c) + uVar4 * 4) + 0x24) != 0) &&
         (cVar1 = FUN_0089fb6f(param_1,local_8), cVar1 == '\0')) {
        return 0;
      }
      uVar4 = uVar4 + 1;
      uVar3 = FUN_008a0628();
    } while (uVar4 < uVar3);
  }
  return 1;
}


