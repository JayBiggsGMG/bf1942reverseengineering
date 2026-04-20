/*
 * Program: Battlefield 1942
 * Function: _putchar
 * Entry: 00793afc
 * Naming: semantic
 */


int _putchar(int param_1)

{
  ulonglong uVar1;
  int iVar2;
  pthread_t p_Var3;
  uint uVar4;
  
  iVar2 = _pthread_mutex_trylock((pthread_mutex_t *)&DAT_00aaa258);
  if (iVar2 == 0) {
    DAT_00aaa36c = _pthread_self();
    DAT_00aaa390 = 1;
  }
  else {
    p_Var3 = _pthread_self();
    iVar2 = _pthread_equal(p_Var3,DAT_00aaa36c);
    if (iVar2 == 0) {
      _pthread_mutex_lock((pthread_mutex_t *)&DAT_00aaa258);
      DAT_00aaa36c = _pthread_self();
      DAT_00aaa390 = 1;
    }
    else {
      DAT_00aaa390 = DAT_00aaa390 + 1;
    }
  }
  iVar2 = _fwide((FILE *)&DAT_00950704,-1);
  if (iVar2 < 0) {
    if (DAT_00950730 == 0) {
      DAT_00950730 = DAT_00950730 + -1;
      uVar4 = ___put_char(param_1,&DAT_00950704);
    }
    else {
      uVar4 = param_1 & 0xff;
      DAT_00950730 = DAT_00950730 + -1;
      *PTR_DAT_0095072c = (char)param_1;
      PTR_DAT_0095072c = PTR_DAT_0095072c + 1;
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  uVar1 = (ulonglong)DAT_00aaa390;
  DAT_00aaa390 = (uint)(uVar1 - 1);
  if (uVar1 - 1 == 0) {
    _pthread_mutex_unlock((pthread_mutex_t *)&DAT_00aaa258);
  }
  return uVar4;
}


