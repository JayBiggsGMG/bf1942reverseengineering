/*
 * Program: BF1942_r.exe
 * Function: FUN_0068d176
 * Entry: 0068d176
 * Naming: address-based
 */


void FUN_0068d176(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  local_8 = FUN_0068c2ca(param_2);
  if (local_8 != *(int *)(in_ECX + 4)) {
    cVar1 = thunk_FUN_0042737d(param_2,local_8 + 0xc);
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_0068d1ad;
    }
  }
  piVar2 = &param_2;
LAB_0068d1ad:
  *param_1 = *piVar2;
  return;
}


