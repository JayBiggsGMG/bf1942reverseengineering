/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0041d03d
 * Entry: 00408dbe
 * Naming: address-based
 */


void thunk_FUN_0041d03d(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  int iStack_8;
  
  iStack_8 = thunk_FUN_0041bbc2(param_2);
  if (iStack_8 != *(int *)(in_ECX + 4)) {
    cVar1 = thunk_FUN_0041a853(param_2,iStack_8 + 0xc);
    if (cVar1 == '\0') {
      piVar2 = &iStack_8;
      goto LAB_0041d074;
    }
  }
  piVar2 = &param_2;
LAB_0041d074:
  *param_1 = *piVar2;
  return;
}


