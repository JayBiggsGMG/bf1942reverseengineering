/*
 * Program: BF1942_r.exe
 * Function: FUN_006e69f6
 * Entry: 006e69f6
 * Naming: address-based
 */


void FUN_006e69f6(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x30) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x30);
  }
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x30)) {
      return;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_006e6919(&param_1,puVar1);
  return;
}


