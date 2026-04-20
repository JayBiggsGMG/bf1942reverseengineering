/*
 * Program: BF1942_r.exe
 * Function: FUN_005aeb53
 * Entry: 005aeb53
 * Naming: address-based
 */


void FUN_005aeb53(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005de139(param_1);
  *in_ECX = &PTR_LAB_00b56b40;
  in_ECX[0x1b] = &PTR_LAB_00b56b2c;
  thunk_FUN_0042aa27();
  FUN_0050050a(0x4000,0);
  FUN_0050050a(0x1000,0);
  FUN_0050050a(0x40000,0);
  FUN_0050050a(0x800,0);
  FUN_0050050a(2,0);
  in_ECX[0x47] = param_1;
  thunk_FUN_0042af41();
  in_ECX[0x58] = 0;
  *(undefined4 **)(DAT_00c1c248 + 0x4c) = in_ECX;
  return;
}


