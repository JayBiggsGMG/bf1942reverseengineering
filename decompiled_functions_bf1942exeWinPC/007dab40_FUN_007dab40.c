// Function: FUN_007dab40
// Address: 007dab40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_007dab40(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4,undefined4 param_5,
            float param_6)

{
  float10 fVar1;
  float fStack_44;
  float local_30;
  float local_2c;
  int local_28;
  int local_24;
  float local_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_c;
  float *pfStack_8;
  undefined4 uStack_4;
  
  local_20 = param_4[4];
  local_24 = param_1[0xd];
  local_30 = *param_4 + (float)param_1[10];
  local_28 = param_1[0xc];
  local_2c = param_4[1] + (float)param_1[0xb];
  fStack_44 = param_6;
  (**(code **)(*param_1 + 0x68))(param_2,param_3,&local_30,param_5);
  if ((int *)param_1[9] != (int *)0x0) {
    if (*(int *)((int)param_6 + 4) == 0) {
      (**(code **)(*(int *)param_1[9] + 0x54))(param_2,param_1 + 0xe,&fStack_44,uStack_4,param_6);
    }
    else {
      local_24 = *(int *)((int)param_6 + 0xc);
      local_28 = *(int *)((int)param_6 + 8);
      local_20 = *(float *)((int)param_6 + 0x10);
      fStack_1c = (float)param_1[0xf];
      local_30 = param_6;
      local_2c = 0.0;
      uStack_18 = 0x3f800000;
      if ((float)param_1[0xf] < _DAT_008c41ac) {
        fStack_1c = -(fStack_1c + _DAT_008c53c8);
      }
      fVar1 = (float10)FUN_007f46a0(param_2,param_1);
      local_20 = (float)fVar1;
      (**(code **)(*(int *)param_1[9] + 0x54))(param_2,param_1 + 0xe,&fStack_44,uStack_4,&local_30);
      param_4 = pfStack_8;
    }
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 0x54))(param_2,uStack_c,param_4,uStack_4,param_6);
  }
  return;
}


