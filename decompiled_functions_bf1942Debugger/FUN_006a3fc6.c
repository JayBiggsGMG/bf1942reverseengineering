/*
 * Program: BF1942_r.exe
 * Function: FUN_006a3fc6
 * Entry: 006a3fc6
 * Naming: address-based
 */


void FUN_006a3fc6(void)

{
  int in_ECX;
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  if (DAT_00c746f8 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)*DAT_00c746f8;
  }
  while( true ) {
    if (puVar1 == DAT_00c746f8) {
      return;
    }
    if (puVar1[2] == in_ECX) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_006a3bfd(local_4,puVar1);
  return;
}


