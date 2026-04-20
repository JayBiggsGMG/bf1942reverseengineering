/*
 * Program: BF1942_r.exe
 * Function: FUN_007488ee
 * Entry: 007488ee
 * Naming: address-based
 */


void FUN_007488ee(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b87d28;
  in_ECX[1] = 1;
  in_ECX[3] = param_1;
  in_ECX[4] = param_2;
  in_ECX[5] = param_3;
  in_ECX[6] = param_4;
  in_ECX[7] = param_5;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  FUN_0074854f(0);
  piVar1 = (int *)in_ECX[5];
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}


