/*
 * Program: BF1942_r.exe
 * Function: FUN_008b9bab
 * Entry: 008b9bab
 * Naming: address-based
 */


void FUN_008b9bab(undefined4 param_1)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  
  FUN_008b3f96();
  *in_ECX = &PTR_LAB_00bb1fa4;
  FUN_008b40c9(param_1);
  puVar1 = (undefined4 *)in_ECX[3];
  if (puVar1 != (undefined4 *)0x0) goto LAB_008b9bda;
  for (; puVar1 != (undefined4 *)in_ECX[3]; puVar1 = (undefined4 *)*puVar1) {
    FUN_008ad0bb(in_ECX);
LAB_008b9bda:
  }
  return;
}


