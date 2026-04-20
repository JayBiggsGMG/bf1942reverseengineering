/*
 * Program: BF1942_r.exe
 * Function: FUN_005edcd6
 * Entry: 005edcd6
 * Naming: address-based
 */


void FUN_005edcd6(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  *(int *)(in_ECX + 0x124) = *(int *)(param_1 + 500);
  iVar1 = *(int *)(param_1 + 500) + *(int *)(param_1 + 0x1fc);
  iVar2 = 0;
  *(int *)(in_ECX + 0x128) = iVar1;
  if (0 < iVar1) {
    do {
      FUN_005edca8(param_1,iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x128));
  }
  return;
}


