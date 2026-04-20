/*
 * Program: BF1942_r.exe
 * Function: FUN_005cacdf
 * Entry: 005cacdf
 * Naming: address-based
 */


void FUN_005cacdf(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  int *local_c;
  int local_8;
  
  iVar1 = in_ECX[0x13];
  iVar2 = in_ECX[0x47];
  iVar5 = 0;
  local_c = (int *)0x0;
  local_8 = 0;
  (**(code **)(*in_ECX + 0x78))();
  while (iVar3 = thunk_FUN_0042029c(), iVar3 != 0) {
    iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
    if (iVar3 == 0x9494) {
      iVar5 = iVar5 + 1;
    }
  }
  in_ECX[0x47] = in_ECX[0x47] + 1;
  if (iVar5 <= in_ECX[0x47]) {
    in_ECX[0x47] = 0;
  }
  (**(code **)(*in_ECX + 0x78))();
  while (piVar4 = (int *)thunk_FUN_0042029c(), piVar4 != (int *)0x0) {
    iVar5 = (**(code **)(*(int *)piVar4[0x13] + 0xc))();
    if (iVar5 == 0x9494) {
      if (local_c == (int *)0x0) {
        local_c = piVar4;
      }
      if ((local_8 == iVar2) || (*(char *)(iVar1 + 0x214) != '\0')) {
        (**(code **)(*piVar4 + 0x98))(param_1,param_2);
      }
      local_8 = local_8 + 1;
    }
  }
  in_ECX[0x49] = (int)(1.0 / *(float *)(iVar1 + 0x208));
  return;
}


