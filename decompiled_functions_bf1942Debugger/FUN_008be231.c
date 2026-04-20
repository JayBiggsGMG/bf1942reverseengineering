/*
 * Program: BF1942_r.exe
 * Function: FUN_008be231
 * Entry: 008be231
 * Naming: address-based
 */


undefined4 FUN_008be231(undefined4 param_1)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0xc) != (undefined4 *)0x0) {
    uVar1 = (**(code **)**(undefined4 **)(in_ECX + 0xc))(param_1);
    **(undefined1 **)(in_ECX + 8) = uVar1;
  }
  return CONCAT31((int3)((uint)*(undefined1 **)(in_ECX + 8) >> 8),**(undefined1 **)(in_ECX + 8));
}


