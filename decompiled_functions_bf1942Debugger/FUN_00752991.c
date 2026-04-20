/*
 * Program: BF1942_r.exe
 * Function: FUN_00752991
 * Entry: 00752991
 * Naming: address-based
 */


void FUN_00752991(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  rand();
  (**(code **)(*DAT_00c54448 + 0x20))();
  uVar1 = FUN_00921ea8();
  *(undefined1 *)(in_ECX + 0x166) = uVar1;
  rand();
  (**(code **)(*DAT_00c54448 + 0x20))();
  uVar1 = FUN_00921ea8();
  *(undefined1 *)(in_ECX + 0x165) = uVar1;
  rand();
  (**(code **)(*DAT_00c54448 + 0x20))();
  uVar1 = FUN_00921ea8();
  *(undefined1 *)(in_ECX + 0x164) = uVar1;
  FUN_0075290f();
  return;
}


