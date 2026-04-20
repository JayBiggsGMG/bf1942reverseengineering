/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3631
 * Entry: 008b3631
 * Naming: address-based
 */


void FUN_008b3631(undefined4 param_1)

{
  undefined4 *in_ECX;
  undefined4 uVar1;
  
  FUN_008b35db(1);
  *in_ECX = &PTR_FUN_00bb1344;
  in_ECX[4] = param_1;
  FUN_008adcfb();
  uVar1 = 0;
  if ((undefined4 *)in_ECX[7] != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)in_ECX[7];
  }
  in_ECX[9] = uVar1;
  return;
}


