/*
 * Program: BF1942_r.exe
 * Function: FUN_0075ef0f
 * Entry: 0075ef0f
 * Naming: address-based
 */


float10 FUN_0075ef0f(int param_1,float param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  undefined1 local_6c [48];
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  undefined1 local_1c [4];
  float local_18;
  float local_14;
  float local_c;
  float local_8;
  
  iVar4 = 3;
  do {
    thunk_FUN_0047b1a5(0);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar3 = FUN_0075ee35(local_1c);
  FUN_005bc030(uVar3);
  thunk_FUN_0048214e();
  uVar3 = FUN_0075ee35(local_2c);
  FUN_005bc030(uVar3);
  thunk_FUN_0048214e();
  uVar3 = FUN_0075ee35(local_3c);
  FUN_005bc030(uVar3);
  thunk_FUN_0048214e();
  local_8 = 0.0;
  fVar1 = (param_3 - param_2) / (float)param_4;
  local_c = (float)param_1;
  param_1 = 0;
  local_c = param_2 - local_c;
  if (-1 < param_4) {
    do {
      fVar2 = (float)param_1 * fVar1 + local_c;
      fVar5 = (float10)FUN_00736bc8(fVar2);
      local_18 = (float)fVar5;
      fVar5 = (float10)FUN_00736bc8(fVar2);
      local_14 = (float)fVar5;
      fVar5 = (float10)FUN_00736bc8(fVar2);
      fVar5 = (float10)thunk_FUN_004273e3((float)(fVar5 * fVar5 +
                                                 (float10)local_14 * (float10)local_14 +
                                                 (float10)local_18 * (float10)local_18));
      if ((param_1 != 0) && (param_1 != param_4)) {
        fVar5 = fVar5 + fVar5;
      }
      param_1 = param_1 + 1;
      local_8 = (float)(fVar5 + (float10)local_8);
    } while (param_1 <= param_4);
  }
  thunk_FUN_00417ee8(local_6c,0x10,3,&LAB_00737337);
  return (float10)fVar1 * (float10)local_8 * (float10)0.5;
}


