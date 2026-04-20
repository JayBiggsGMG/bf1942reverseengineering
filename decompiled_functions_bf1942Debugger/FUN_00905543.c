/*
 * Program: BF1942_r.exe
 * Function: FUN_00905543
 * Entry: 00905543
 * Naming: address-based
 */


uint FUN_00905543(int *param_1)

{
  float *pfVar1;
  uint uVar2;
  int in_ECX;
  float10 fVar3;
  float local_c;
  float local_8;
  
  pfVar1 = (float *)FUN_008ff322();
  local_c = *pfVar1;
  local_8 = pfVar1[1];
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 4) + 0x5c))(param_1);
    local_c = (float)fVar3;
  }
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
    local_8 = (float)fVar3;
  }
  uVar2 = (**(code **)(*param_1 + 0x54))(local_c,local_8);
  return uVar2 & 0xffffff00;
}


