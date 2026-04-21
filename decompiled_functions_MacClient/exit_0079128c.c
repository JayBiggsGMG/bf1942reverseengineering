/*
 * Program: Battlefield 1942
 * Function: ___exit
 * Entry: 0079128c
 * Naming: semantic
 */


void ___exit(undefined8 param_1)

{
  ulonglong uVar1;
  int iVar2;
  pthread_t p_Var3;
  int iVar4;
  pthread_mutex_t *ppVar5;
  
  ppVar5 = (pthread_mutex_t *)&___cs;
  iVar2 = _pthread_mutex_trylock((pthread_mutex_t *)&___cs);
  if (iVar2 == 0) {
    ___cs_id = _pthread_self();
    ___cs_ref = 1;
    p_Var3 = ___cs_id;
  }
  else {
    p_Var3 = _pthread_self();
    p_Var3 = (pthread_t)_pthread_equal(p_Var3,___cs_id);
    if (p_Var3 == (pthread_t)0x0) {
      _pthread_mutex_lock((pthread_mutex_t *)&___cs);
      ___cs_id = _pthread_self();
      ___cs_ref = 1;
      p_Var3 = ___cs_id;
    }
    else {
      ___cs_ref = ___cs_ref + 1;
    }
  }
  while (0 < DAT_00aa9ec8) {
    DAT_00aa9ec8 = DAT_00aa9ec8 + -1;
    p_Var3 = (pthread_t)(**(code **)(&DAT_00aa9dc0 + DAT_00aa9ec8 * 4))();
  }
  uVar1 = (ulonglong)___cs_ref;
  ___cs_ref = (uint)(uVar1 - 1);
  if (uVar1 - 1 == 0) {
    p_Var3 = (pthread_t)_pthread_mutex_unlock((pthread_mutex_t *)&___cs);
  }
  ___msl_DisposeAllThreadData(p_Var3);
  iVar2 = 0;
  do {
    iVar4 = _pthread_mutex_destroy(ppVar5);
    iVar2 = iVar2 + 1;
    ppVar5 = (pthread_mutex_t *)(ppVar5->__opaque + 0x28);
  } while (iVar2 < 9);
  if (___console_exit != (code *)0x0) {
    (*___console_exit)(iVar4);
    ___console_exit = (code *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  __exit(param_1);
}


