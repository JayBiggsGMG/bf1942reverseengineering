/*
 * Program: BF1942_r.exe
 * Function: FUN_008abe34
 * Entry: 008abe34
 * Naming: address-based
 */


void FUN_008abe34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 *in_ECX;
  float10 fVar1;
  
  *(undefined1 *)(in_ECX + 1) = 1;
  *(undefined1 *)((int)in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 6) = 0;
  *in_ECX = &PTR_FUN_00bb028c;
  in_ECX[2] = param_3;
  *(undefined1 *)(in_ECX + 3) = 0;
  fVar1 = (float10)FUN_004ef93d(0x40a00000,param_2);
  in_ECX[4] = (float)fVar1;
  in_ECX[6] = param_4;
  in_ECX[7] = param_1;
  FUN_008abd88(param_5);
  *(undefined4 *)(param_6 + 0x1ec) = in_ECX[7];
  return;
}


