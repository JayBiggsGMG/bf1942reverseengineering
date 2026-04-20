/*
 * Program: BF1942_r.exe
 * Function: FUN_007a0431
 * Entry: 007a0431
 * Naming: address-based
 */


void FUN_007a0431(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  local_8 = FUN_0079d04c(param_2);
  if (local_8 != *(int *)(in_ECX + 4)) {
    cVar1 = FUN_0079c583(param_2,local_8 + 0xc);
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_007a0468;
    }
  }
  piVar2 = &param_2;
LAB_007a0468:
  *param_1 = *piVar2;
  return;
}


