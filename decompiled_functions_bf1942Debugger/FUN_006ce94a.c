/*
 * Program: BF1942_r.exe
 * Function: FUN_006ce94a
 * Entry: 006ce94a
 * Naming: address-based
 */


void FUN_006ce94a(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  local_8 = FUN_006cdeeb(param_2);
  if (local_8 != *(int *)(in_ECX + 4)) {
    cVar1 = thunk_FUN_0042737d(param_2,local_8 + 0xc);
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_006ce981;
    }
  }
  piVar2 = &param_2;
LAB_006ce981:
  *param_1 = *piVar2;
  return;
}


