/*
 * Program: BF1942_r.exe
 * Function: FUN_00723cbe
 * Entry: 00723cbe
 * Naming: address-based
 */


void FUN_00723cbe(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined1 local_4 [4];
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  thunk_FUN_0042a45e(local_4,uVar2,puVar1);
  return;
}


