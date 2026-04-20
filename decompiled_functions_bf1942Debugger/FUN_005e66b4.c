/*
 * Program: BF1942_r.exe
 * Function: FUN_005e66b4
 * Entry: 005e66b4
 * Naming: address-based
 */


undefined4 FUN_005e66b4(float *param_1,undefined4 param_2,float param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_ECX;
  float10 fVar7;
  
  piVar1 = (int *)param_1[3];
  iVar5 = (**(code **)(*piVar1 + 0x3c))();
  fVar2 = *param_1 - *(float *)(iVar5 + 0x30);
  fVar3 = param_1[1] - *(float *)(iVar5 + 0x34);
  fVar4 = param_1[2] - *(float *)(iVar5 + 0x38);
  if (1.0 <= fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2) {
    if (param_3 < 0.0) {
      fVar7 = (float10)(**(code **)(*piVar1 + 0x44))();
      param_3 = (float)fVar7;
    }
    (**(code **)(*in_ECX + 0x18))(param_1);
    uVar6 = (**(code **)(*in_ECX + 0x10))(param_2,param_3,piVar1);
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}


