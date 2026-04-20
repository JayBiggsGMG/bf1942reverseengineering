/*
 * Program: BF1942_r.exe
 * Function: FUN_00646f06
 * Entry: 00646f06
 * Naming: address-based
 */


void FUN_00646f06(int *param_1)

{
  int iVar1;
  int in_ECX;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0x48) != 0) {
    local_10 = *(float *)(in_ECX + 0x3c) * 4096.0;
    local_c = *(float *)(in_ECX + 0x40) * 4096.0;
    local_8 = *(float *)(in_ECX + 0x44) * 4096.0;
    iVar1 = (**(code **)(*param_1 + 0x5c))();
    local_10 = local_10 + *(float *)(iVar1 + 0x30);
    local_c = local_c + *(float *)(iVar1 + 0x34);
    local_8 = local_8 + *(float *)(iVar1 + 0x38);
    (**(code **)(**(int **)(in_ECX + 0x48) + 0x38))(&local_10);
  }
  return;
}


