/*
 * Program: BF1942_r.exe
 * Function: FUN_008bb2e5
 * Entry: 008bb2e5
 * Naming: address-based
 */


void FUN_008bb2e5(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  float10 fVar1;
  
  in_ECX[1] = 0;
  in_ECX[3] = param_1;
  *in_ECX = &PTR_FUN_00bb25f4;
  *(undefined1 *)(in_ECX + 4) = param_3;
  fVar1 = (float10)FUN_007832fb(0,param_2,0x40490fdb);
  fVar1 = (float10)FUN_00568715((float)fVar1);
  in_ECX[2] = (float)fVar1;
  return;
}


