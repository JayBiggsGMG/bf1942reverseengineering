/*
 * Program: BF1942_r.exe
 * Function: FUN_00706c6b
 * Entry: 00706c6b
 * Naming: address-based
 */


void FUN_00706c6b(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x18) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x18);
  }
  do {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x18)) {
LAB_00706ca0:
      if (*(int *)(in_ECX + 0x1c) == 0) {
        FUN_00706bf6();
      }
      return;
    }
    if (puVar1[2] == param_1) {
      FUN_00705a14(&param_1,puVar1);
      goto LAB_00706ca0;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}


