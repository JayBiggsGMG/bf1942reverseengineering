/*
 * Program: BF1942_r.exe
 * Function: FUN_007275aa
 * Entry: 007275aa
 * Naming: address-based
 */


void FUN_007275aa(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_008fff50();
  *in_ECX = &PTR_FUN_00b84d58;
  uVar1 = FUN_008fffa2();
  FUN_00908aa1(uVar1);
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[7] = 0x41700000;
  return;
}


