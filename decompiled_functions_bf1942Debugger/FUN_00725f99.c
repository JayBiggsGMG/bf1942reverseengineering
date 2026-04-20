/*
 * Program: BF1942_r.exe
 * Function: FUN_00725f99
 * Entry: 00725f99
 * Naming: address-based
 */


void FUN_00725f99(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  thunk_FUN_0042af41();
  uVar1 = FUN_00760ff9(*(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x48));
  FUN_005fe3d6(uVar1);
  thunk_FUN_0042af41();
  FUN_00695cfb();
  thunk_FUN_0049d5d9();
  thunk_FUN_0049d498();
  (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(in_ECX + 0x10),0);
  (**(code **)(*DAT_00c549c4 + 0x84))(2,0,0);
  FUN_00695daa();
  return;
}


