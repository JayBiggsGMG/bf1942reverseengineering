/*
 * Program: BF1942_r.exe
 * Function: FUN_00701f24
 * Entry: 00701f24
 * Naming: address-based
 */


void FUN_00701f24(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  local_8 = FUN_00701675(param_2);
  if (local_8 != *(int *)(in_ECX + 4)) {
    cVar1 = thunk_FUN_0042737d(param_2,local_8 + 0xc);
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_00701f5b;
    }
  }
  piVar2 = &param_2;
LAB_00701f5b:
  *param_1 = *piVar2;
  return;
}


