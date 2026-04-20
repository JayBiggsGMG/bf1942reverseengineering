/*
 * Program: BF1942_r.exe
 * Function: FUN_005ae556
 * Entry: 005ae556
 * Naming: address-based
 */


undefined4 * FUN_005ae556(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_8 [4];
  
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(4);
  uVar3 = 0;
  if (DAT_00c4c478 != (undefined4 *)0x0) {
    uVar3 = *DAT_00c4c478;
  }
  FUN_005ae4c1(uVar3,local_8);
  puVar2 = (undefined4 *)thunk_FUN_00494e6c(4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0;
  }
  *puVar1 = puVar2;
  uVar3 = 0;
  if (DAT_00c4c478 != (undefined4 *)0x0) {
    uVar3 = *DAT_00c4c478;
  }
  *puVar2 = uVar3;
  return puVar1;
}


