/*
 * Program: BF1942_r.exe
 * Function: FUN_0049ffad
 * Entry: 0049ffad
 * Naming: address-based
 */


bool FUN_0049ffad(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = (**(code **)(*DAT_00c4ff20 + 0x28))(0xc547,0xc545,0);
  thunk_FUN_0049d1a2(uVar1);
  return *(int *)(in_ECX + 0xc0) != 0;
}


