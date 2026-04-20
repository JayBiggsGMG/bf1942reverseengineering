/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004811d9
 * Entry: 004058a3
 * Naming: address-based
 */


void thunk_FUN_004811d9(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined1 auStack_8 [4];
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  thunk_FUN_0047eb03(auStack_8,uVar2,puVar1);
  uVar2 = 0;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    uVar2 = **(undefined4 **)(in_ECX + 4);
  }
  thunk_FUN_0047edb4(uVar2,param_1,param_2,param_2);
  return;
}


