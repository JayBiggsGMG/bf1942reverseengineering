// Function: FUN_007d9c70
// Address: 007d9c70


undefined4 __thiscall
FUN_007d9c70(int param_1,undefined4 param_2,float *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  float *pfVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    if (param_5 == 1) {
      pfVar1 = (float *)FUN_007eb820();
      if ((((*param_3 < *pfVar1) && (*pfVar1 < *(float *)(param_1 + 0x18) + *param_3)) &&
          (param_3[1] < pfVar1[1])) && (pfVar1[1] < *(float *)(param_1 + 0x1c) + param_3[1])) {
        local_14 = 1;
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        (**(code **)(**(int **)(param_1 + 0x14) + 0x40))(param_2,param_3,param_4,&local_14);
      }
    }
    FUN_007ec440(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return 1;
}


