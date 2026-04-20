/*
 * Program: BF1942_r.exe
 * Function: FUN_007470ac
 * Entry: 007470ac
 * Naming: address-based
 */


void FUN_007470ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00b8786c;
  *in_ECX = &PTR_LAB_00b87990;
  in_ECX[1] = &PTR_LAB_00b8797c;
  in_ECX[2] = 1;
  in_ECX[3] = param_1;
  in_ECX[4] = param_2;
  in_ECX[5] = param_3;
  in_ECX[6] = param_4;
  in_ECX[7] = param_5;
  in_ECX[8] = param_6;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  FUN_00746d0d(0);
  piVar1 = (int *)in_ECX[6];
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0x80000;
  *(undefined1 *)(in_ECX + 0x13) = 0;
  *(undefined1 *)((int)in_ECX + 0x4d) = 1;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}


