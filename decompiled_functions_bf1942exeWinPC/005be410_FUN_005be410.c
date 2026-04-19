// Function: FUN_005be410
// Address: 005be410


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005be410(int param_1,int *param_2)

{
  int iVar1;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    local_18 = *(float *)(param_1 + 0x3c) * _DAT_009060c8;
    local_14 = *(float *)(param_1 + 0x40) * _DAT_009060c8;
    local_10 = *(float *)(param_1 + 0x44) * _DAT_009060c8;
    iVar1 = (**(code **)(*param_2 + 0x5c))();
    local_18 = local_18 + *(float *)(iVar1 + 0x30);
    local_14 = local_14 + *(float *)(iVar1 + 0x34);
    local_10 = local_10 + *(float *)(iVar1 + 0x38);
    fStack_c = local_18;
    fStack_8 = local_14;
    fStack_4 = local_10;
    (**(code **)(**(int **)(param_1 + 0x48) + 0x38))(&local_18);
  }
  return;
}


