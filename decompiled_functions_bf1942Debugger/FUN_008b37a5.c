/*
 * Program: BF1942_r.exe
 * Function: FUN_008b37a5
 * Entry: 008b37a5
 * Naming: address-based
 */


void FUN_008b37a5(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  FUN_008b35db(1);
  *in_ECX = &PTR_FUN_00bb1344;
  in_ECX[4] = param_2;
  FUN_008b3778(param_1);
  uVar1 = 0;
  if ((undefined4 *)in_ECX[7] != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)in_ECX[7];
  }
  in_ECX[9] = uVar1;
  puVar2 = (undefined4 *)in_ECX[7];
  if (puVar2 != (undefined4 *)0x0) goto LAB_008b37e9;
  for (; puVar2 != (undefined4 *)in_ECX[7]; puVar2 = (undefined4 *)*puVar2) {
    FUN_00833b2e(in_ECX);
LAB_008b37e9:
  }
  return;
}


