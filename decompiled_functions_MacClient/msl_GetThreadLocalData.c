/*
 * Program: Battlefield 1942
 * Function: ___msl_GetThreadLocalData
 * Entry: 0079e1a4
 * Naming: semantic
 */


void * ___msl_GetThreadLocalData(void)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = _pthread_getspecific(DAT_00aaa3d8);
  if (pvVar1 == (void *)0x0) {
    iVar2 = ___msl_InitializeMainThreadData();
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      _exit(0x7f);
    }
    pvVar1 = _pthread_getspecific(DAT_00aaa3d8);
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      _exit(0x7f);
    }
  }
  return pvVar1;
}


