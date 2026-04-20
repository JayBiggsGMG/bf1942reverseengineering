/*
 * Program: Battlefield 1942
 * Function: _fseek
 * Entry: 00795328
 * Naming: semantic
 */


int _fseek(FILE *param_1,long param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  pthread_t p_Var3;
  int iVar4;
  pthread_mutex_t *ppVar5;
  uint *puVar6;
  
  if (param_1 == (FILE *)&___files) {
    iVar4 = 2;
  }
  else if (param_1 == (FILE *)&DAT_00950704) {
    iVar4 = 3;
  }
  else {
    iVar4 = ((int)~((uint)&param_1[-0x1b18a]._lbfsize | (int)&DAT_00950758 - (int)param_1) >> 0x1f)
            + 5;
  }
  ppVar5 = (pthread_mutex_t *)(&___cs + iVar4 * 0x2c);
  iVar2 = _pthread_mutex_trylock(ppVar5);
  if (iVar2 == 0) {
    p_Var3 = _pthread_self();
    (&___cs_id)[iVar4] = p_Var3;
    puVar6 = &___cs_ref + iVar4;
    *puVar6 = 1;
  }
  else {
    p_Var3 = _pthread_self();
    iVar2 = _pthread_equal(p_Var3,(pthread_t)(&___cs_id)[iVar4]);
    if (iVar2 == 0) {
      _pthread_mutex_lock(ppVar5);
      p_Var3 = _pthread_self();
      (&___cs_id)[iVar4] = p_Var3;
      puVar6 = &___cs_ref + iVar4;
      *puVar6 = 1;
    }
    else {
      puVar6 = &___cs_ref + iVar4;
      *puVar6 = *puVar6 + 1;
    }
  }
  iVar4 = __fseek(param_1,param_2,param_3);
  uVar1 = *puVar6;
  *puVar6 = (uint)((ulonglong)uVar1 - 1);
  if ((ulonglong)uVar1 - 1 == 0) {
    _pthread_mutex_unlock(ppVar5);
  }
  return iVar4;
}


