/*
 * Program: BF1942_r.exe
 * Function: FUN_008edeb7
 * Entry: 008edeb7
 * Naming: address-based
 */


undefined4
FUN_008edeb7(undefined4 param_1,float *param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  float *pfVar1;
  int in_ECX;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_8;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    if (param_4 == 1) {
      pfVar1 = (float *)FUN_008ff322();
      local_8 = pfVar1[1];
      if ((((*param_2 < *pfVar1) && (*pfVar1 < *(float *)(in_ECX + 0x18) + *param_2)) &&
          (param_2[1] < local_8)) && (local_8 < *(float *)(in_ECX + 0x1c) + param_2[1])) {
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_20 = 1;
        local_10 = 0;
        (**(code **)(**(int **)(in_ECX + 0x14) + 0x40))(param_1,param_2,param_3,&local_20);
      }
    }
    FUN_008ffe95(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return 1;
}


