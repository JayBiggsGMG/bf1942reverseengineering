/*
 * Program: BF1942_r.exe
 * Function: FUN_00737b63
 * Entry: 00737b63
 * Naming: address-based
 */


void FUN_00737b63(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  float *in_EDX;
  float *pfVar8;
  undefined1 local_14 [4];
  float *local_10;
  float *local_c;
  float local_8;
  
  local_10 = (float *)(*param_2 - *in_EDX);
  local_c = (float *)(param_2[1] - in_EDX[1]);
  local_8 = param_2[2] - in_EDX[2];
  fVar1 = *in_EDX - *in_ECX;
  fVar3 = in_EDX[1] - in_ECX[1];
  fVar7 = in_EDX[2] - in_ECX[2];
  fVar4 = (float)local_10 - *in_ECX;
  fVar6 = (float)local_c - in_ECX[1];
  fVar5 = local_8 - in_ECX[2];
  fVar2 = fVar4 * fVar1 + fVar6 * fVar3 + fVar5 * fVar7;
  FUN_007373e9((fVar1 * fVar1 + fVar3 * fVar3 + fVar7 * fVar7) - param_1 * param_1,fVar2 + fVar2,
               fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5);
  thunk_FUN_0047b1a5(0);
  FUN_0073767a(local_14);
  for (pfVar8 = local_10; pfVar8 != local_c; pfVar8 = pfVar8 + 1) {
    param_1 = *pfVar8;
    if ((param_1 <= 0.0) && (param_1 < 1.0 != (param_1 == 1.0))) {
      thunk_FUN_00483824(&param_1);
    }
  }
  thunk_FUN_0048214e();
  thunk_FUN_0048214e();
  return;
}


