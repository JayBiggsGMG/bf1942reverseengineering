/*
 * Program: BF1942_r.exe
 * Function: FUN_00911b19
 * Entry: 00911b19
 * Naming: address-based
 */


void FUN_00911b19(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  local_8 = FUN_0091109a(param_2);
  if (local_8 != *(int *)(in_ECX + 4)) {
    cVar1 = FUN_009156fe();
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_00911b4d;
    }
  }
  piVar2 = &param_2;
LAB_00911b4d:
  *param_1 = *piVar2;
  return;
}


