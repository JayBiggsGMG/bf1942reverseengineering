/*
 * Program: Battlefield 1942
 * Function: _fopen
 * Entry: 0000be08
 * Naming: semantic
 */


FILE * _fopen(char *param_1,char *param_2)

{
  ulonglong uVar1;
  int iVar2;
  pthread_t p_Var3;
  FILE *pFVar4;
  char acStack_420 [1056];
  
  iVar2 = _pthread_mutex_trylock((pthread_mutex_t *)&DAT_00aaa2b0);
  if (iVar2 == 0) {
    DAT_00aaa374 = _pthread_self();
    DAT_00aaa398 = 1;
  }
  else {
    p_Var3 = _pthread_self();
    iVar2 = _pthread_equal(p_Var3,DAT_00aaa374);
    if (iVar2 == 0) {
      _pthread_mutex_lock((pthread_mutex_t *)&DAT_00aaa2b0);
      DAT_00aaa374 = _pthread_self();
      DAT_00aaa398 = 1;
    }
    else {
      DAT_00aaa398 = DAT_00aaa398 + 1;
    }
  }
  DOS2MacPath(param_1,acStack_420,0,0);
  pFVar4 = (FILE *)___find_unopened_file();
  pFVar4 = _freopen(acStack_420,param_2,pFVar4);
  uVar1 = (ulonglong)DAT_00aaa398;
  DAT_00aaa398 = (uint)(uVar1 - 1);
  if (uVar1 - 1 == 0) {
    _pthread_mutex_unlock((pthread_mutex_t *)&DAT_00aaa2b0);
  }
  return pFVar4;
}


