// Function: FUN_007bca20
// Address: 007bca20


void __thiscall FUN_007bca20(int param_1,int param_2,float *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = param_3[2] + *param_3;
  local_c = param_3[2] + param_3[1];
  local_18 = *param_3 - param_3[2];
  local_14 = param_3[1] - param_3[2];
  local_24 = param_1;
  local_8 = local_18;
  local_4 = local_14;
  FUN_007bc320(&local_1c,&local_28,&local_2c,&local_20,&local_8,&local_10);
  if (local_2c <= local_20) {
    do {
      iVar2 = local_1c;
      if (local_1c <= local_28) {
        do {
          piVar1 = *(int **)(*(int *)(param_1 + 0x24) +
                             (*(int *)(param_1 + 8) * local_2c + iVar2) * 0xc + 4);
          if (piVar1 == (int *)0x0) {
            iVar3 = 0;
          }
          else {
            iVar3 = *piVar1;
          }
          local_18 = *(float *)(iVar3 + 4);
          piVar1 = (int *)FUN_0045baf0(0x10);
          if (piVar1 != (int *)0x0) {
            piVar1[2] = param_2;
            *piVar1 = iVar3;
            piVar1[1] = (int)local_18;
            piVar1[3] = (int)param_3;
          }
          FUN_0078bce0(1);
          *(int **)(iVar3 + 4) = piVar1;
          iVar2 = iVar2 + 1;
          *(int **)piVar1[1] = piVar1;
          param_1 = local_24;
        } while (iVar2 <= local_28);
      }
      local_2c = local_2c + 1;
    } while (local_2c <= local_20);
  }
  return;
}


