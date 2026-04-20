/*
 * Program: BF1942_r.exe
 * Function: FUN_0071c86c
 * Entry: 0071c86c
 * Naming: address-based
 */


void FUN_0071c86c(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  local_8 = FUN_0071b40f(param_2);
  if (local_8 != *(int *)(in_ECX + 4)) {
    cVar1 = FUN_0071a9a9();
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_0071c89f;
    }
  }
  piVar2 = &param_2;
LAB_0071c89f:
  *param_1 = *piVar2;
  return;
}


