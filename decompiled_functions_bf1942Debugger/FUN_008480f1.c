/*
 * Program: BF1942_r.exe
 * Function: FUN_008480f1
 * Entry: 008480f1
 * Naming: address-based
 */


void FUN_008480f1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  FUN_008af73e(param_1,param_2,param_3);
  *in_ECX = &PTR_LAB_00ba9740;
  in_ECX[0x10] = 1;
  FUN_00847b61(0);
  FUN_00847f07(0,0);
  return;
}


