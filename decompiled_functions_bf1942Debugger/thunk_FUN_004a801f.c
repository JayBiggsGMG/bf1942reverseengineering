/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a801f
 * Entry: 00409dae
 * Naming: address-based
 */


void thunk_FUN_004a801f(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (*(char *)(in_ECX + 0xda) != '\0') {
    puVar2 = *(undefined4 **)(DAT_00c1c248 + 0x228);
    while ((puVar2 != *(undefined4 **)(DAT_00c1c248 + 0x22c) &&
           (iVar1 = (**(code **)(*DAT_00c06104 + 0x24))(*puVar2), iVar1 != 0))) {
      thunk_FUN_004a724f(iVar1,param_1,param_2);
      puVar2 = puVar2 + 1;
    }
  }
  return;
}


