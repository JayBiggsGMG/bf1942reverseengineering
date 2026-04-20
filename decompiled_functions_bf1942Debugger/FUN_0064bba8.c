/*
 * Program: BF1942_r.exe
 * Function: FUN_0064bba8
 * Entry: 0064bba8
 * Naming: address-based
 */


void FUN_0064bba8(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  local_8 = FUN_00649179(param_2);
  if (local_8 != *(int *)(in_ECX + 4)) {
    cVar1 = thunk_FUN_0042737d(param_2,local_8 + 0xc);
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_0064bbdf;
    }
  }
  piVar2 = &param_2;
LAB_0064bbdf:
  *param_1 = *piVar2;
  return;
}


