/*
 * Program: BF1942_r.exe
 * Function: FUN_005e6d93
 * Entry: 005e6d93
 * Naming: address-based
 */


void FUN_005e6d93(undefined4 *param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00c4cc14 == 0) {
    uVar1 = FUN_0060ffa4(0,0);
    FUN_005e61c1(uVar1);
  }
  if (DAT_00c4cc18 == 0) {
    uVar1 = FUN_0060ffa4(0,0);
    FUN_005e61c1(uVar1);
  }
  param_4 = param_4 + 2.0;
  uVar1 = FUN_005e6abb(0);
  *(undefined4 *)(in_ECX + 0x6c) = uVar1;
  local_c = 0;
  local_8 = param_1[2];
  local_10 = *param_1;
  *(undefined4 *)(in_ECX + 8) = 1;
  fVar2 = (float10)thunk_FUN_004273e3(param_4 * param_4 * 0.5);
  FUN_005e6b57(*(undefined4 *)(in_ECX + 0x6c),&local_10,(float)(fVar2 * (float10)0.5),param_3,
               param_4);
  return;
}


