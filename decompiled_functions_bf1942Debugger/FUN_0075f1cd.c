/*
 * Program: BF1942_r.exe
 * Function: FUN_0075f1cd
 * Entry: 0075f1cd
 * Naming: address-based
 */


float * FUN_0075f1cd(float *param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  float10 fVar4;
  undefined1 local_68 [48];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined1 local_18 [4];
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  fVar4 = (float10)FUN_0075e734(param_2);
  iVar2 = (**(code **)(*in_ECX + 0x20))((float)fVar4);
  local_8 = 3;
  fVar1 = (float)fVar4 - (float)iVar2;
  do {
    thunk_FUN_0047b1a5(0);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  uVar3 = FUN_0075ee35(local_18);
  FUN_005bc030(uVar3);
  thunk_FUN_0048214e();
  uVar3 = FUN_0075ee35(local_28);
  FUN_005bc030(uVar3);
  thunk_FUN_0048214e();
  uVar3 = FUN_0075ee35(local_38);
  FUN_005bc030(uVar3);
  thunk_FUN_0048214e();
  fVar4 = (float10)FUN_00736bc8(fVar1);
  local_14 = (float)fVar4;
  fVar4 = (float10)FUN_00736bc8(fVar1);
  local_10 = (float)fVar4;
  fVar4 = (float10)FUN_00736bc8(fVar1);
  local_c = (float)fVar4;
  *param_1 = local_14;
  param_1[1] = local_10;
  param_1[2] = local_c;
  thunk_FUN_00417ee8(local_68,0x10,3,&LAB_00737337);
  return param_1;
}


