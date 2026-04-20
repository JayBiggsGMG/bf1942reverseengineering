/*
 * Program: BF1942_r.exe
 * Function: FUN_0056aa20
 * Entry: 0056aa20
 * Naming: address-based
 */


void FUN_0056aa20(float param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  float local_8;
  
  local_8 = -1.0;
  if ((char)in_ECX[0xa4] != '\0') {
    local_8 = param_1 * *(float *)(in_ECX[0x13] + 0x250);
  }
  for (iVar1 = (**(code **)(*in_ECX + 0x78))(); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x54)) {
    iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
    if (iVar2 != 0x94a3) {
      iVar2 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))();
      if (iVar2 != 0x94bc) {
        FUN_0056a8cf(local_8);
      }
    }
  }
  return;
}


