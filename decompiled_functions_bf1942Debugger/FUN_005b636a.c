/*
 * Program: BF1942_r.exe
 * Function: FUN_005b636a
 * Entry: 005b636a
 * Naming: address-based
 */


void FUN_005b636a(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *in_ECX;
  float10 fVar7;
  
  iVar6 = (**(code **)(*in_ECX + 0x20))();
  fVar7 = (float10)thunk_FUN_00428c37();
  fVar7 = (float10)thunk_FUN_004273e3((float)fVar7);
  fVar2 = (float)in_ECX[7];
  fVar3 = (float)in_ECX[8];
  fVar4 = (float)in_ECX[9];
  fVar1 = (float)-(((float10)(float)in_ECX[0x1a] / (float10)(float)in_ECX[0x1b]) * fVar7 *
                  (float10)param_4);
  FUN_0050f9bb(iVar6);
  fVar5 = (param_1 + param_2) * fVar1;
  in_ECX[0xd] = (int)(fVar2 * fVar5 + (float)in_ECX[0xd]);
  in_ECX[0xe] = (int)(fVar3 * fVar5 + (float)in_ECX[0xe]);
  in_ECX[0xf] = (int)(fVar4 * fVar5 + (float)in_ECX[0xf]);
  fVar2 = (float)in_ECX[7];
  fVar3 = (float)in_ECX[8];
  fVar4 = (float)in_ECX[9];
  FUN_0050f9bb(iVar6 + 0x10);
  fVar5 = (param_1 + param_3) * fVar1;
  in_ECX[0xd] = (int)(fVar2 * fVar5 + (float)in_ECX[0xd]);
  in_ECX[0xe] = (int)(fVar3 * fVar5 + (float)in_ECX[0xe]);
  in_ECX[0xf] = (int)(fVar4 * fVar5 + (float)in_ECX[0xf]);
  fVar2 = (float)in_ECX[7];
  fVar3 = (float)in_ECX[8];
  fVar4 = (float)in_ECX[9];
  FUN_0050f9bb(iVar6 + 0x20);
  fVar1 = (param_2 + param_3) * fVar1;
  in_ECX[0xd] = (int)(fVar2 * fVar1 + (float)in_ECX[0xd]);
  in_ECX[0xe] = (int)(fVar3 * fVar1 + (float)in_ECX[0xe]);
  in_ECX[0xf] = (int)(fVar4 * fVar1 + (float)in_ECX[0xf]);
  return;
}


