/*
 * Program: Battlefield 1942
 * Function: FUN_00793c28
 * Entry: 00793c28
 * Naming: address-based
 */


undefined8 FUN_00793c28(void)

{
  ulonglong uVar1;
  int iVar2;
  pthread_t p_Var3;
  short sVar4;
  undefined8 uVar5;
  
  uVar5 = 0;
  if (DAT_00aaa1d0 == 1) {
    uVar5 = 1;
  }
  else {
    iVar2 = _pthread_mutex_trylock((pthread_mutex_t *)&DAT_00aaa2dc);
    if (iVar2 == 0) {
      DAT_00aaa378 = _pthread_self();
      DAT_00aaa39c = 1;
    }
    else {
      p_Var3 = _pthread_self();
      iVar2 = _pthread_equal(p_Var3,DAT_00aaa378);
      if (iVar2 == 0) {
        _pthread_mutex_lock((pthread_mutex_t *)&DAT_00aaa2dc);
        DAT_00aaa378 = _pthread_self();
        DAT_00aaa39c = 1;
      }
      else {
        DAT_00aaa39c = DAT_00aaa39c + 1;
      }
    }
    if (DAT_00aaa1d0 == 0) {
      ___stdio_atexit();
      sVar4 = _InstallConsole(0);
      if (sVar4 == 0) {
        ___console_exit = _RemoveConsole;
        uVar5 = 1;
        DAT_00aaa1d0 = 1;
      }
      else {
        DAT_00aaa1d0 = 2;
      }
    }
    uVar1 = (ulonglong)DAT_00aaa39c;
    DAT_00aaa39c = (uint)(uVar1 - 1);
    if (uVar1 - 1 == 0) {
      _pthread_mutex_unlock((pthread_mutex_t *)&DAT_00aaa2dc);
    }
  }
  return uVar5;
}


