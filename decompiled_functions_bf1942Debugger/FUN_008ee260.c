/*
 * Program: BF1942_r.exe
 * Function: FUN_008ee260
 * Entry: 008ee260
 * Naming: address-based
 */


undefined4
FUN_008ee260(undefined4 param_1,float *param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_8;
  
  pfVar3 = (float *)FUN_008ff322();
  local_8 = pfVar3[1];
  if (param_4 != 1) {
    FUN_008edeb7(param_1,param_2,param_3,param_4,param_5,param_6);
    return 0;
  }
  if (*pfVar3 <= *param_2) {
    return 1;
  }
  if (*(float *)(in_ECX + 0x34) + *param_2 <= *pfVar3) {
    return 1;
  }
  if (local_8 <= param_2[1]) {
    return 1;
  }
  if (*(float *)(in_ECX + 0x38) + param_2[1] <= local_8) {
    return 1;
  }
  if (*(int **)(in_ECX + 0x48) != (int *)0x0) {
    iVar1 = *(int *)(in_ECX + 0x40);
    (**(code **)(**(int **)(in_ECX + 0x48) + 0x5c))(param_1);
    iVar4 = FUN_00921ea8();
    if (iVar4 != iVar1) {
      (**(code **)(**(int **)(in_ECX + 0x48) + 0x4c))(param_1,(float)iVar1);
      piVar2 = *(int **)(in_ECX + 0x30);
      goto joined_r0x008ee31e;
    }
  }
  if (*(int *)(in_ECX + 0x48) != 0) {
    return 1;
  }
  piVar2 = *(int **)(in_ECX + 0x30);
joined_r0x008ee31e:
  if (piVar2 != (int *)0x0) {
    local_1c = 0;
    local_18 = 0;
    local_20 = 1;
    local_14 = 0;
    local_10 = 0;
    (**(code **)(*piVar2 + 0x40))(param_1,param_2,param_3,&local_20);
  }
  return 1;
}


