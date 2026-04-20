/*
 * Program: BF1942_r.exe
 * Function: FUN_0077faf4
 * Entry: 0077faf4
 * Naming: address-based
 */


void FUN_0077faf4(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x838) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x838);
  }
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x838)) {
      return;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  thunk_FUN_00498849(&param_1,puVar1);
  return;
}


