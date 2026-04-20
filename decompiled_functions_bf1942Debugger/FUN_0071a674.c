/*
 * Program: BF1942_r.exe
 * Function: FUN_0071a674
 * Entry: 0071a674
 * Naming: address-based
 */


void FUN_0071a674(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00b6f5c8;
  *in_ECX = &PTR_LAB_00b84024;
  in_ECX[1] = &PTR_LAB_00b84008;
  in_ECX[2] = 1;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  FUN_00718b6f(0);
  FUN_004daa00(0);
  FUN_004f061e(0);
  FUN_005760c4(0);
  FUN_005760c4(0);
  FUN_004daa00(0);
  FUN_004daa00(0);
  FUN_005760c4(0);
  FUN_006eafaa(0);
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  return;
}


