/*
 * Program: BF1942_r.exe
 * Function: FUN_0041d03d
 * Entry: 0041d03d
 * Naming: address-based
 */


void FUN_0041d03d(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  local_8 = thunk_FUN_0041bbc2(param_2);
  if (local_8 != *(int *)(in_ECX + 4)) {
    cVar1 = thunk_FUN_0041a853(param_2,local_8 + 0xc);
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_0041d074;
    }
  }
  piVar2 = &param_2;
LAB_0041d074:
  *param_1 = *piVar2;
  return;
}


