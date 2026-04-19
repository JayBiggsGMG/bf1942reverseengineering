// Function: FUN_007a4190
// Address: 007a4190


int * __thiscall FUN_007a4190(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = (int)&PTR_FUN_00939d08;
  param_1[1] = param_2;
  fVar3 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
  fVar3 = (float10)FUN_007a4090((float)fVar3);
  param_1[5] = (int)(float)fVar3;
  param_1[4] = 0x3f800000;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x2c))();
  FUN_0045baf0(iVar1 << 2);
  iVar1 = FUN_00727470();
  param_1[2] = iVar1;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
  FUN_0045baf0(iVar1 << 2);
  iVar2 = FUN_00727470();
  iVar1 = *param_1;
  param_1[3] = iVar2;
  fVar3 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
  (**(code **)(iVar1 + 8))((float)fVar3);
  return param_1;
}


