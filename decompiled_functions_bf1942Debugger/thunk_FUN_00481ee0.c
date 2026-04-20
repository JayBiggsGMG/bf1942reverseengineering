/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00481ee0
 * Entry: 0040ab50
 * Naming: address-based
 */


void thunk_FUN_00481ee0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)thunk_FUN_0047b237();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 **)(in_ECX + 4) = puVar2;
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar1;
  }
  uVar3 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *puVar2;
  }
  thunk_FUN_0047edb4(uVar3,uVar4,puVar1,param_1);
  return;
}


