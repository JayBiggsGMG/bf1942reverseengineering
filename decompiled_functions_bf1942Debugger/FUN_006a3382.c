/*
 * Program: BF1942_r.exe
 * Function: FUN_006a3382
 * Entry: 006a3382
 * Naming: address-based
 */


void FUN_006a3382(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  local_8 = FUN_006a2eb8(param_2);
  if (local_8 != *(int *)(in_ECX + 4)) {
    cVar1 = FUN_006a2a1c(local_8 + 0xc);
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_006a33b6;
    }
  }
  piVar2 = &param_2;
LAB_006a33b6:
  *param_1 = *piVar2;
  return;
}


