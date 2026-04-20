/*
 * Program: BF1942_r.exe
 * Function: FUN_00765f59
 * Entry: 00765f59
 * Naming: address-based
 */


void FUN_00765f59(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (*(undefined4 **)(in_ECX + 0x10) == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x10);
  }
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      if (puVar1 == *(undefined4 **)(in_ECX + 0x10)) {
        return;
      }
      if (param_1 == iVar2 + 0x3e9) {
        (**(code **)(*DAT_00c285d8 + 0x48))(puVar1[2]);
      }
      puVar1 = (undefined4 *)*puVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x18));
  }
  return;
}


