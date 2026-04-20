/*
 * Program: BF1942_r.exe
 * Function: FUN_006b844f
 * Entry: 006b844f
 * Naming: address-based
 */


int FUN_006b844f(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (in_ECX == 0) {
    return 0;
  }
  iVar1 = thunk_FUN_00420276();
  if (iVar1 != 0) {
    do {
      iVar2 = iVar1;
      iVar1 = thunk_FUN_00420276();
    } while (iVar1 != 0);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return in_ECX;
}


