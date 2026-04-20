/*
 * Program: BF1942_r.exe
 * Function: FUN_004be199
 * Entry: 004be199
 * Naming: address-based
 */


void FUN_004be199(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  local_8 = FUN_004bdc8e(param_2);
  if (local_8 != *(int *)(in_ECX + 4)) {
    cVar1 = thunk_FUN_0041a853(param_2,local_8 + 0xc);
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_004be1d0;
    }
  }
  piVar2 = &param_2;
LAB_004be1d0:
  *param_1 = *piVar2;
  return;
}


