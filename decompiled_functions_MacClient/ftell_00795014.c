/*
 * Program: Battlefield 1942
 * Function: _ftell
 * Entry: 00795014
 * Naming: semantic
 */


long _ftell(FILE *param_1)

{
  uint uVar1;
  int iVar2;
  pthread_t p_Var3;
  long lVar4;
  pthread_mutex_t *ppVar5;
  int iVar6;
  uint *puVar7;
  
  if (param_1 == (FILE *)&___files) {
    iVar6 = 2;
  }
  else if (param_1 == (FILE *)&DAT_00950704) {
    iVar6 = 3;
  }
  else {
    iVar6 = ((int)~((uint)&param_1[-0x1b18a]._lbfsize | (int)&DAT_00950758 - (int)param_1) >> 0x1f)
            + 5;
  }
  ppVar5 = (pthread_mutex_t *)(&___cs + iVar6 * 0x2c);
  iVar2 = _pthread_mutex_trylock(ppVar5);
  if (iVar2 == 0) {
    p_Var3 = _pthread_self();
    (&___cs_id)[iVar6] = p_Var3;
    puVar7 = &___cs_ref + iVar6;
    *puVar7 = 1;
  }
  else {
    p_Var3 = _pthread_self();
    iVar2 = _pthread_equal(p_Var3,(pthread_t)(&___cs_id)[iVar6]);
    if (iVar2 == 0) {
      _pthread_mutex_lock(ppVar5);
      p_Var3 = _pthread_self();
      (&___cs_id)[iVar6] = p_Var3;
      puVar7 = &___cs_ref + iVar6;
      *puVar7 = 1;
    }
    else {
      puVar7 = &___cs_ref + iVar6;
      *puVar7 = *puVar7 + 1;
    }
  }
  lVar4 = __ftell(param_1);
  uVar1 = *puVar7;
  *puVar7 = (uint)((ulonglong)uVar1 - 1);
  if ((ulonglong)uVar1 - 1 == 0) {
    _pthread_mutex_unlock(ppVar5);
  }
  return lVar4;
}


