/*
 * Program: BF1942_r.exe
 * Function: FUN_008f3b11
 * Entry: 008f3b11
 * Naming: address-based
 */


void FUN_008f3b11(undefined4 param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  
  if (*(undefined4 **)(in_ECX + 0xc) == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0xc);
  }
  for (; puVar1 != *(undefined4 **)(in_ECX + 0xc); puVar1 = (undefined4 *)*puVar1) {
    if (*(char *)(in_ECX + 0x18) == '\0') {
      if (puVar1[2] != 0) {
        FUN_008f2450(param_1);
      }
    }
    else if (puVar1[2] != 0) {
      FUN_008f2773(param_1);
    }
  }
  return;
}


