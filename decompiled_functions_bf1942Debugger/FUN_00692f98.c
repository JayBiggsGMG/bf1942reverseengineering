/*
 * Program: BF1942_r.exe
 * Function: FUN_00692f98
 * Entry: 00692f98
 * Naming: address-based
 */


void FUN_00692f98(int param_1)

{
  int in_ECX;
  int iVar1;
  
  for (iVar1 = *(int *)(in_ECX + 0x5c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x60)) {
    if ((*(int *)(iVar1 + 0x24) != 0) && (*(int *)(iVar1 + 4) == param_1)) {
      FUN_00729870();
      if (DAT_00c549c8 != (int *)0x0) {
        (**(code **)(*DAT_00c549c8 + 0x28))(iVar1 + 8);
      }
    }
  }
  return;
}


