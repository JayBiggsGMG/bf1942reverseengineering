/*
 * Program: BF1942_r.exe
 * Function: FUN_008e015e
 * Entry: 008e015e
 * Naming: address-based
 */


void FUN_008e015e(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x14); puVar1 != *(undefined4 **)(in_ECX + 0x18);
      puVar1 = puVar1 + 1) {
    FUN_00832e4e(*puVar1,0x34);
  }
  if (*(int *)(in_ECX + 0x24) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x24));
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x2c) != 0) {
    thunk_FUN_00494f9e(*(int *)(in_ECX + 0x2c));
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  if (*(undefined4 **)(in_ECX + 0x880) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x880))(1);
  }
  FUN_008df9ec();
  FUN_008df9ec();
  return;
}


