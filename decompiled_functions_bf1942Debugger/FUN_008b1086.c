/*
 * Program: BF1942_r.exe
 * Function: FUN_008b1086
 * Entry: 008b1086
 * Naming: address-based
 */


undefined4 FUN_008b1086(int *param_1)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = (**(code **)(*param_1 + 4))();
  if ((iVar2 < 6) &&
     (iVar2 = (**(code **)(*param_1 + 4))(), *(int *)(in_ECX + 0x24 + iVar2 * 4) == 0)) {
    iVar2 = (**(code **)(*param_1 + 4))();
    *(int **)(in_ECX + 0x24 + iVar2 * 4) = param_1;
    bVar1 = (**(code **)(*param_1 + 4))();
    *(uint *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x10) | 1 << (bVar1 & 0x1f);
    return 1;
  }
  return 0;
}


