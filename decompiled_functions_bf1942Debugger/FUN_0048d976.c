/*
 * Program: BF1942_r.exe
 * Function: FUN_0048d976
 * Entry: 0048d976
 * Naming: address-based
 */


void FUN_0048d976(void)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc4) != 0) {
    thunk_FUN_00474845();
    if (*(char *)(in_ECX + 0x14d) != '\0') {
      thunk_FUN_0048c757(1);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    cVar1 = (**(code **)(**(int **)(in_ECX + 0xc4) + 0x14))();
    if (cVar1 != '\0') {
      (**(code **)(*DAT_00c4d2a8 + 0x18))();
      return;
    }
    (**(code **)(*DAT_00c4d2a8 + 0x1c))(0xffffffff);
  }
  return;
}


