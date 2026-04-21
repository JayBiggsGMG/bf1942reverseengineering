/*
 * Program: Battlefield 1942
 * Function: _printf
 * Entry: 00798610
 * Naming: semantic
 */


int _printf(char *param_1,...)

{
  ulonglong uVar1;
  int iVar2;
  pthread_t p_Var3;
  undefined4 in_r4;
  undefined4 in_r5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  char *pcStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  
  pcStack00000018 = param_1;
  uStack0000001c = in_r4;
  uStack00000020 = in_r5;
  uStack00000024 = in_r6;
  uStack00000028 = in_r7;
  uStack0000002c = in_r8;
  uStack00000030 = in_r9;
  uStack00000034 = in_r10;
  iVar2 = _fwide((FILE *)&DAT_00950704,-1);
  if (iVar2 < 0) {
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
    iVar2 = FUN_00797760(___FileWrite,&DAT_00950704,pcStack00000018,&stack0x0000001c);
    uVar1 = (ulonglong)DAT_00aaa390;
    DAT_00aaa390 = (uint)(uVar1 - 1);
    if (uVar1 - 1 == 0) {
      _pthread_mutex_unlock((pthread_mutex_t *)&DAT_00aaa258);
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


