/*
 * Program: Battlefield 1942
 * Function: _atexit
 * Entry: 00791088
 * Naming: semantic
 */


int _atexit(void *param_1)

{
  ulonglong uVar1;
  int iVar2;
  pthread_t p_Var3;
  
  iVar2 = _pthread_mutex_trylock((pthread_mutex_t *)&___cs);
  if (iVar2 == 0) {
    ___cs_id = _pthread_self();
    ___cs_ref = 1;
  }
  else {
    p_Var3 = _pthread_self();
    iVar2 = _pthread_equal(p_Var3,___cs_id);
    if (iVar2 == 0) {
      _pthread_mutex_lock((pthread_mutex_t *)&___cs);
      ___cs_id = _pthread_self();
      ___cs_ref = 1;
    }
    else {
      ___cs_ref = ___cs_ref + 1;
    }
  }
  iVar2 = ___register_atexit(param_1);
  uVar1 = (ulonglong)___cs_ref;
  ___cs_ref = (uint)(uVar1 - 1);
  if (uVar1 - 1 == 0) {
    _pthread_mutex_unlock((pthread_mutex_t *)&___cs);
  }
  return iVar2;
}


