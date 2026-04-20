/*
 * Program: BF1942_r.exe
 * Function: FUN_008ee531
 * Entry: 008ee531
 * Naming: address-based
 */


undefined4 FUN_008ee531(undefined4 param_1,float *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_8;
  
  pfVar2 = (float *)FUN_008ff322();
  local_8 = pfVar2[1];
  if (param_4 != 1) {
    return 1;
  }
  if (*pfVar2 <= *param_2) {
    return 1;
  }
  if (*(float *)(in_ECX + 0x34) + *param_2 <= *pfVar2) {
    return 1;
  }
  if (local_8 <= param_2[1]) {
    return 1;
  }
  if (*(float *)(in_ECX + 0x38) + param_2[1] <= local_8) {
    return 1;
  }
  if (*(int **)(in_ECX + 0x40) != (int *)0x0) {
    iVar1 = *(int *)(in_ECX + 0x3c);
    (**(code **)(**(int **)(in_ECX + 0x40) + 0x5c))(param_1);
    iVar3 = FUN_00921ea8();
    if (iVar3 != iVar1) {
      (**(code **)(**(int **)(in_ECX + 0x40) + 0x4c))(param_1,(float)iVar1);
      goto LAB_008ee5d0;
    }
  }
  if (*(int *)(in_ECX + 0x40) != 0) {
    return 1;
  }
LAB_008ee5d0:
  if (*(int **)(in_ECX + 0x30) != (int *)0x0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_20 = 1;
    local_10 = 0;
    (**(code **)(**(int **)(in_ECX + 0x30) + 0x40))(param_1,param_2,param_3,&local_20);
  }
  return 1;
}


