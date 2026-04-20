/*
 * Program: BF1942_r.exe
 * Function: FUN_00628d6e
 * Entry: 00628d6e
 * Naming: address-based
 */


void FUN_00628d6e(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined1 local_8 [4];
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  thunk_FUN_0042ff0e(local_8,uVar2,puVar1);
  uVar2 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar2 = **(undefined4 **)(in_ECX + 4);
  }
  FUN_00624eea(uVar2,param_1,param_2,param_2);
  return;
}


