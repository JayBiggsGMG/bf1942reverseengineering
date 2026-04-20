/*
 * Program: BF1942_r.exe
 * Function: FUN_007238bb
 * Entry: 007238bb
 * Naming: address-based
 */


void FUN_007238bb(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  thunk_FUN_0042af41();
  uVar1 = FUN_00760ff9(*(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54));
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


