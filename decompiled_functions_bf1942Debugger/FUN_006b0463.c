/*
 * Program: BF1942_r.exe
 * Function: FUN_006b0463
 * Entry: 006b0463
 * Naming: address-based
 */


void FUN_006b0463(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  local_8 = FUN_006af22f(param_2);
  if (local_8 != *(int *)(in_ECX + 4)) {
    cVar1 = thunk_FUN_0042737d(param_2,local_8 + 0xc);
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_006b049a;
    }
  }
  piVar2 = &param_2;
LAB_006b049a:
  *param_1 = *piVar2;
  return;
}


