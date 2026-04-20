/*
 * Program: BF1942_r.exe
 * Function: FUN_004f3421
 * Entry: 004f3421
 * Naming: address-based
 */


void FUN_004f3421(uint param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  param_1 = (uint)*(ushort *)(**(int **)(*(int *)(param_1 + 0x10) + 4) + 4);
  piVar2 = (int *)FUN_004f27c3(local_8,&param_1);
  if (*piVar2 != *(int *)(in_ECX + 0x24)) {
    iVar1 = *(int *)(*piVar2 + 0x10);
    *(undefined4 *)(iVar1 + 4) = 3;
    *(undefined4 *)(iVar1 + 0x48) = 0x461c4000;
  }
  return;
}


