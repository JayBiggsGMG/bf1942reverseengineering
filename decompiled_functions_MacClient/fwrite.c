/*
 * Program: Battlefield 1942
 * Function: _fwrite
 * Entry: 00794344
 * Naming: semantic
 */


size_t _fwrite(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  uint uVar1;
  int iVar2;
  pthread_t p_Var3;
  size_t sVar4;
  pthread_mutex_t *ppVar5;
  int iVar6;
  uint *puVar7;
  
  if (param_4 == (FILE *)&DAT_00950704) {
    iVar6 = 3;
  }
  else {
    iVar6 = ((int)~((uint)&param_4[-0x1b18a]._lbfsize | (int)&DAT_00950758 - (int)param_4) >> 0x1f)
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
  sVar4 = ___fwrite(param_1,param_2,param_3,param_4);
  uVar1 = *puVar7;
  *puVar7 = (uint)((ulonglong)uVar1 - 1);
  if ((ulonglong)uVar1 - 1 == 0) {
    _pthread_mutex_unlock(ppVar5);
  }
  return sVar4;
}


