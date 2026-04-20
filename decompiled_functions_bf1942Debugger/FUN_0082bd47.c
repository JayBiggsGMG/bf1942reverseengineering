/*
 * Program: BF1942_r.exe
 * Function: FUN_0082bd47
 * Entry: 0082bd47
 * Naming: address-based
 */


undefined4 FUN_0082bd47(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if (((((*(uint *)(param_1 + 0x10) >> 3 & 1) != 0) && ((*(uint *)(param_1 + 0x10) >> 2 & 1) != 0))
      && ((*(uint *)(param_1 + 4) >> 6 & 1) == 0)) && ((*(uint *)(param_1 + 4) >> 0x16 & 1) == 0)) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x84))();
    do {
      cVar1 = FUN_0082a66b();
      if (cVar1 == '\0') {
        return 1;
      }
      uVar2 = FUN_0082a5de(&param_1,*(undefined4 *)(in_ECX + 4));
      iVar3 = FUN_007f13a4(uVar2);
    } while (iVar3 != 0);
  }
  return 0;
}


