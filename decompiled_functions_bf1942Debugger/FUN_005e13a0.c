/*
 * Program: BF1942_r.exe
 * Function: FUN_005e13a0
 * Entry: 005e13a0
 * Naming: address-based
 */


void FUN_005e13a0(int param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  undefined1 local_8 [4];
  
  iVar1 = 0;
  for (iVar2 = *(int *)(in_ECX + 0xc); iVar2 != *(int *)(in_ECX + 0x10); iVar2 = iVar2 + 4) {
    if (param_1 == iVar1) {
      FUN_005e1323(local_8,iVar2);
    }
    iVar1 = iVar1 + 1;
  }
  return;
}


