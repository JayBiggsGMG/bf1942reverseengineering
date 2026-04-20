/*
 * Program: BF1942_r.exe
 * Function: FUN_007a0474
 * Entry: 007a0474
 * Naming: address-based
 */


void FUN_007a0474(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  local_8 = FUN_0079d09e(param_2);
  if (local_8 != *(int *)(in_ECX + 4)) {
    cVar1 = FUN_0079c5bb(param_2,local_8 + 0xc);
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_007a04aa;
    }
  }
  piVar2 = &param_2;
LAB_007a04aa:
  *param_1 = *piVar2;
  return;
}


