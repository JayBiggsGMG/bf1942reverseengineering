/*
 * Program: Battlefield 1942
 * Function: _fprintf
 * Entry: 00798738
 * Naming: semantic
 */


int _fprintf(FILE *param_1,char *param_2,...)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  pthread_t p_Var4;
  undefined4 in_r5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  pthread_mutex_t *ppVar5;
  uint *puVar6;
  char *pcStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  
  pcStack0000001c = param_2;
  uStack00000020 = in_r5;
  uStack00000024 = in_r6;
  uStack00000028 = in_r7;
  uStack0000002c = in_r8;
  uStack00000030 = in_r9;
  uStack00000034 = in_r10;
  iVar2 = _fwide(param_1,-1);
  if (iVar2 < 0) {
    if (param_1 == (FILE *)&DAT_00950704) {
      iVar2 = 3;
    }
    else {
      iVar2 = ((int)~((uint)&param_1[-0x1b18a]._lbfsize | (int)&DAT_00950758 - (int)param_1) >> 0x1f
              ) + 5;
    }
    ppVar5 = (pthread_mutex_t *)(&___cs + iVar2 * 0x2c);
    iVar3 = _pthread_mutex_trylock(ppVar5);
    if (iVar3 == 0) {
      p_Var4 = _pthread_self();
      (&___cs_id)[iVar2] = p_Var4;
      puVar6 = &___cs_ref + iVar2;
      *puVar6 = 1;
    }
    else {
      p_Var4 = _pthread_self();
      iVar3 = _pthread_equal(p_Var4,(pthread_t)(&___cs_id)[iVar2]);
      if (iVar3 == 0) {
        _pthread_mutex_lock(ppVar5);
        p_Var4 = _pthread_self();
        (&___cs_id)[iVar2] = p_Var4;
        puVar6 = &___cs_ref + iVar2;
        *puVar6 = 1;
      }
      else {
        puVar6 = &___cs_ref + iVar2;
        *puVar6 = *puVar6 + 1;
      }
    }
    iVar2 = FUN_00797760(___FileWrite,param_1,pcStack0000001c,&stack0x00000020);
    uVar1 = *puVar6;
    *puVar6 = (uint)((ulonglong)uVar1 - 1);
    if ((ulonglong)uVar1 - 1 == 0) {
      _pthread_mutex_unlock(ppVar5);
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


