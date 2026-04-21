// Function: FUN_00565930
// Address: 00565930


void __thiscall FUN_00565930(int param_1,float param_2,undefined4 *param_3,float param_4)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  if (*(int *)(param_1 + 0x200) != 0) {
    iVar1 = 0;
    if (*(int **)(param_1 + 0x1fc) != (int *)0x0) {
      iVar1 = **(int **)(param_1 + 0x1fc);
    }
    if (param_2 < param_4 + *(float *)(iVar1 + 0x14)) {
      return;
    }
  }
  local_c = param_3[1];
  local_10 = *param_3;
  local_8 = param_3[2];
  local_4 = param_2;
  FUN_004b4d50(*(undefined4 *)(param_1 + 0x1fc),&local_10);
  return;
}


