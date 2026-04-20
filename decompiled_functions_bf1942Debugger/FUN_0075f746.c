/*
 * Program: BF1942_r.exe
 * Function: FUN_0075f746
 * Entry: 0075f746
 * Naming: address-based
 */


undefined4 FUN_0075f746(undefined4 param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  undefined1 *puVar8;
  undefined1 local_4c [32];
  undefined1 local_2c [16];
  undefined1 local_1c [16];
  int local_c;
  int local_8;
  
  if (param_4 == 1) {
    if (param_3 == *(int *)(in_ECX + 4) + param_2) {
      uVar2 = 0x3f800000;
    }
    else {
      uVar2 = 0;
    }
    FUN_0073738f(uVar2);
  }
  else {
    local_c = param_3 + param_4;
    fVar3 = (float10)FUN_0075e6b8(local_c + -1);
    fVar4 = (float10)FUN_0075e6b8(param_3);
    local_8 = param_3 + 1;
    fVar5 = (float10)FUN_0075e6b8(local_c);
    fVar6 = (float10)FUN_0075e6b8(local_8);
    thunk_FUN_0047b1a5(0);
    if (1e-05 <= (float)((float10)(float)fVar3 - fVar4)) {
      fVar1 = 1.0 / (float)((float10)(float)fVar3 - fVar4);
      uVar2 = FUN_0075f746(local_4c,param_2,param_3,param_4 + -1);
      puVar8 = local_2c;
      fVar7 = fVar1;
      fVar3 = (float10)FUN_0075e6b8(param_3);
      FUN_007373b7((float)-(fVar3 * (float10)fVar1),fVar7);
      uVar2 = FUN_00737648(puVar8,uVar2);
      FUN_00737483(uVar2);
      thunk_FUN_0048214e();
      thunk_FUN_0048214e();
      thunk_FUN_0048214e();
    }
    if (1e-05 <= (float)((float10)(float)fVar5 - fVar6)) {
      fVar1 = 1.0 / (float)((float10)(float)fVar5 - fVar6);
      uVar2 = FUN_0075f746(local_2c,param_2,local_8,param_4 + -1);
      fVar7 = fVar1 * -1.0;
      puVar8 = local_4c;
      fVar3 = (float10)FUN_0075e6b8(local_c);
      FUN_007373b7((float)(fVar3 * (float10)fVar1),fVar7);
      uVar2 = FUN_00737648(puVar8,uVar2);
      FUN_00737483(uVar2);
      thunk_FUN_0048214e();
      thunk_FUN_0048214e();
      thunk_FUN_0048214e();
    }
    FUN_00737374(local_1c);
    thunk_FUN_0048214e();
  }
  return param_1;
}


