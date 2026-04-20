/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049ffad
 * Entry: 00403373
 * Naming: address-based
 */


bool thunk_FUN_0049ffad(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = (**(code **)(*DAT_00c4ff20 + 0x28))(0xc547,0xc545,0);
  thunk_FUN_0049d1a2(uVar1);
  return *(int *)(in_ECX + 0xc0) != 0;
}


