/*
 * Program: Battlefield 1942
 * Function: ___close_all
 * Entry: 00791548
 * Naming: semantic
 */


void ___close_all(void)

{
  FILE *pFVar1;
  ulonglong uVar2;
  int iVar3;
  pthread_t p_Var4;
  FILE *pFVar5;
  
  iVar3 = _pthread_mutex_trylock((pthread_mutex_t *)&DAT_00aaa2b0);
  pFVar1 = (FILE *)&___files;
  if (iVar3 == 0) {
    DAT_00aaa374 = _pthread_self();
    DAT_00aaa398 = 1;
  }
  else {
    p_Var4 = _pthread_self();
    iVar3 = _pthread_equal(p_Var4,DAT_00aaa374);
    if (iVar3 == 0) {
      _pthread_mutex_lock((pthread_mutex_t *)&DAT_00aaa2b0);
      DAT_00aaa374 = _pthread_self();
      DAT_00aaa398 = 1;
    }
    else {
      DAT_00aaa398 = DAT_00aaa398 + 1;
    }
  }
  while (pFVar5 = pFVar1, pFVar5 != (FILE *)0x0) {
    if ((((ulonglong)*(ushort *)&pFVar5->_r << 0x20) >> 0x26 & 7) != 0) {
      _fclose(pFVar5);
    }
    pFVar1 = *(FILE **)&pFVar5->_offset;
    if (*(char *)&pFVar5->_flags == '\0') {
      *(ushort *)&pFVar5->_r = *(ushort *)&pFVar5->_r & 0xfe3f | 0xc0;
      if ((pFVar1 != (FILE *)0x0) && (*(char *)&pFVar1->_flags != '\0')) {
        *(undefined4 *)&pFVar5->_offset = 0;
      }
    }
    else {
      _free(pFVar5);
    }
  }
  uVar2 = (ulonglong)DAT_00aaa398;
  DAT_00aaa398 = (uint)(uVar2 - 1);
  if (uVar2 - 1 == 0) {
    _pthread_mutex_unlock((pthread_mutex_t *)&DAT_00aaa2b0);
  }
  return;
}


