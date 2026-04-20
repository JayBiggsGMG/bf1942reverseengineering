/*
 * Program: BF1942_r.exe
 * Function: FUN_0091329a
 * Entry: 0091329a
 * Naming: address-based
 */


undefined4 * FUN_0091329a(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 local_8 [4];
  
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
  }
  uVar2 = 0;
  if (DAT_00d3b080 != (undefined4 *)0x0) {
    uVar2 = *DAT_00d3b080;
  }
  FUN_00912ff4(uVar2,local_8);
  uVar2 = 0;
  if (DAT_00d3b080 != (undefined4 *)0x0) {
    uVar2 = *DAT_00d3b080;
  }
  *puVar1 = uVar2;
  return puVar1;
}


