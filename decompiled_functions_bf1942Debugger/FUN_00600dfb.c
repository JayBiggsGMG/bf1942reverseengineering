/*
 * Program: BF1942_r.exe
 * Function: FUN_00600dfb
 * Entry: 00600dfb
 * Naming: address-based
 */


void FUN_00600dfb(int param_1)

{
  undefined4 *in_ECX;
  
  FUN_005fe4bd(param_1);
  in_ECX[0x57] = 0;
  *in_ECX = &PTR_LAB_00b619f8;
  in_ECX[0x1b] = &PTR_LAB_00b619e8;
  in_ECX[0x58] = *(undefined4 *)(param_1 + 0x260);
  in_ECX[0x59] = *(undefined4 *)(param_1 + 0x264);
  return;
}


