/*
 * Program: BF1942_r.exe
 * Function: FUN_00430049
 * Entry: 00430049
 * Naming: address-based
 */


int FUN_00430049(void)

{
  int iVar1;
  int *piVar2;
  int in_EDX;
  
  if (in_EDX != 0) {
    return 0;
  }
  iVar1 = thunk_FUN_00430028();
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)thunk_FUN_00424194();
  }
  iVar1 = (**(code **)(*piVar2 + 8))();
  if (iVar1 == 0) {
    (**(code **)(*piVar2 + 4))();
  }
  return iVar1;
}


