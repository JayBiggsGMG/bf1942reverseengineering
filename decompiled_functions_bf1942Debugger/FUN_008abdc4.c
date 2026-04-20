/*
 * Program: BF1942_r.exe
 * Function: FUN_008abdc4
 * Entry: 008abdc4
 * Naming: address-based
 */


void FUN_008abdc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  float10 fVar2;
  
  *(undefined1 *)(in_ECX + 1) = 1;
  *(undefined1 *)((int)in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 6) = 0;
  *in_ECX = &PTR_FUN_00bb028c;
  in_ECX[2] = param_3;
  *(undefined1 *)(in_ECX + 3) = 0;
  fVar2 = (float10)FUN_004ef93d(0x40a00000,param_2);
  in_ECX[4] = (float)fVar2;
  in_ECX[6] = param_4;
  uVar1 = FUN_008176b6(param_1);
  in_ECX[7] = uVar1;
  FUN_008abd88(param_5);
  *(undefined4 *)(param_6 + 0x1ec) = in_ECX[7];
  return;
}


