/*
 * Program: BF1942_r.exe
 * Function: FUN_0060f6e7
 * Entry: 0060f6e7
 * Naming: address-based
 */


void FUN_0060f6e7(undefined4 param_1,undefined4 param_2)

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
  thunk_FUN_00431ddb(local_8,uVar2,puVar1);
  uVar2 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar2 = **(undefined4 **)(in_ECX + 4);
  }
  FUN_00606c1d(uVar2,param_1,param_2,param_2);
  return;
}


