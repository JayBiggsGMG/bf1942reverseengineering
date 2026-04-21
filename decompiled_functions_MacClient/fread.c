/*
 * Program: Battlefield 1942
 * Function: _fread
 * Entry: 00793ee8
 * Naming: semantic
 */


size_t _fread(void *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  uint uVar1;
  int iVar2;
  pthread_t p_Var3;
  size_t sVar4;
  pthread_mutex_t *ppVar5;
  uint *puVar6;
  int iVar7;
  
  iVar7 = 5;
  if (param_4 == (FILE *)&___files) {
    iVar7 = 2;
  }
  ppVar5 = (pthread_mutex_t *)(&___cs + iVar7 * 0x2c);
  iVar2 = _pthread_mutex_trylock(ppVar5);
  if (iVar2 == 0) {
    p_Var3 = _pthread_self();
    (&___cs_id)[iVar7] = p_Var3;
    puVar6 = &___cs_ref + iVar7;
    *puVar6 = 1;
  }
  else {
    p_Var3 = _pthread_self();
    iVar2 = _pthread_equal(p_Var3,(pthread_t)(&___cs_id)[iVar7]);
    if (iVar2 == 0) {
      _pthread_mutex_lock(ppVar5);
      p_Var3 = _pthread_self();
      (&___cs_id)[iVar7] = p_Var3;
      puVar6 = &___cs_ref + iVar7;
      *puVar6 = 1;
    }
    else {
      puVar6 = &___cs_ref + iVar7;
      *puVar6 = *puVar6 + 1;
    }
  }
  sVar4 = ___fread(param_1,param_2,param_3,param_4);
  uVar1 = *puVar6;
  *puVar6 = (uint)((ulonglong)uVar1 - 1);
  if ((ulonglong)uVar1 - 1 == 0) {
    _pthread_mutex_unlock(ppVar5);
  }
  return sVar4;
}


