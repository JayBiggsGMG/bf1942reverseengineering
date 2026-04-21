/*
 * Program: Battlefield 1942
 * Function: ___msl_DisposeAllThreadData
 * Entry: 0079e158
 * Naming: semantic
 */


int ___msl_DisposeAllThreadData(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00aaa3d8 != 0) {
    iVar1 = _pthread_key_delete(DAT_00aaa3d8);
    DAT_00aaa3d8 = 0;
  }
  return iVar1;
}


