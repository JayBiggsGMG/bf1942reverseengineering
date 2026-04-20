/*
 * Program: BF1942_r.exe
 * Function: FUN_008be728
 * Entry: 008be728
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008be728(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00baafc0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  _DAT_00d378f0 = _DAT_00d378f0 + 1;
  *in_ECX = &PTR_LAB_00bb3038;
  FUN_008c776f();
  in_ECX[0x26] = param_1;
  in_ECX[0x27] = param_2;
  in_ECX[0x28] = param_3;
  in_ECX[0x29] = param_4;
  *(undefined1 *)(in_ECX + 0x2a) = param_5;
  return;
}


