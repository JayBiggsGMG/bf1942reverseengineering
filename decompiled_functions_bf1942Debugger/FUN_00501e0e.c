/*
 * Program: BF1942_r.exe
 * Function: FUN_00501e0e
 * Entry: 00501e0e
 * Naming: address-based
 */


void FUN_00501e0e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[3] = *param_4;
  puVar1 = (undefined4 *)param_4[1];
  in_ECX[4] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  *(undefined1 *)((int)in_ECX + 0x15) = 0;
  *(undefined1 *)(in_ECX + 5) = param_5;
  return;
}


