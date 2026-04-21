/*
 * Program: Battlefield 1942
 * Function: _setvbuf
 * Entry: 00793418
 * Naming: semantic
 */


int _setvbuf(FILE *param_1,char *param_2,int param_3,size_t param_4)

{
  ushort uVar1;
  uint uVar2;
  _func_4 *p_Var3;
  int iVar4;
  pthread_t p_Var5;
  int iVar6;
  pthread_mutex_t *ppVar7;
  uint *puVar8;
  
  uVar1 = *(ushort *)&param_1->_r;
  if (param_3 == 0) {
    _fflush(param_1);
  }
  if ((((ulonglong)*(byte *)&param_1->_w << 0x20) >> 0x25 == 0) && ((uVar1 >> 6 & 7) != 0)) {
    if (((param_3 == 0) || (param_3 == 1)) || (param_3 == 2)) {
      if ((param_1->_close != (_func_2 *)0x0) &&
         ((((ulonglong)*(byte *)&param_1->_w << 0x20) >> 0x24 & 1) != 0)) {
        _free(param_1->_close);
      }
      if (param_1 == (FILE *)&___files) {
        iVar6 = 2;
      }
      else if (param_1 == (FILE *)&DAT_00950704) {
        iVar6 = 3;
      }
      else {
        iVar6 = ((int)~((uint)&param_1[-0x1b18a]._lbfsize | (int)&DAT_00950758 - (int)param_1) >>
                0x1f) + 5;
      }
      ppVar7 = (pthread_mutex_t *)(&___cs + iVar6 * 0x2c);
      iVar4 = _pthread_mutex_trylock(ppVar7);
      if (iVar4 == 0) {
        p_Var5 = _pthread_self();
        (&___cs_id)[iVar6] = p_Var5;
        puVar8 = &___cs_ref + iVar6;
        *puVar8 = 1;
      }
      else {
        p_Var5 = _pthread_self();
        iVar4 = _pthread_equal(p_Var5,(pthread_t)(&___cs_id)[iVar6]);
        if (iVar4 == 0) {
          _pthread_mutex_lock(ppVar7);
          p_Var5 = _pthread_self();
          (&___cs_id)[iVar6] = p_Var5;
          puVar8 = &___cs_ref + iVar6;
          *puVar8 = 1;
        }
        else {
          puVar8 = &___cs_ref + iVar6;
          *puVar8 = *puVar8 + 1;
        }
      }
      p_Var3 = (_func_4 *)((int)&param_1->_flags + 1);
      *(byte *)&param_1->_r = ((byte)param_3 & 3) << 1 | *(byte *)&param_1->_r & 0xf9;
      param_1->_close = (_func_2 *)p_Var3;
      *(byte *)&param_1->_w = *(byte *)&param_1->_w & 0xef;
      param_1->_seek = p_Var3;
      param_1->_read = (_func_3 *)0x1;
      param_1->_write = (_func_5 *)0x0;
      (param_1->_ub)._base = (uchar *)0x0;
      if ((param_3 != 0) && (param_4 != 0)) {
        if (param_2 == (char *)0x0) {
          param_2 = _malloc(param_4);
          if ((_func_4 *)param_2 == (_func_4 *)0x0) {
            uVar2 = *puVar8;
            *puVar8 = (uint)((ulonglong)uVar2 - 1);
            if ((ulonglong)uVar2 - 1 == 0) {
              _pthread_mutex_unlock(ppVar7);
            }
            return -1;
          }
          *(byte *)&param_1->_w = *(byte *)&param_1->_w & 0xef | 0x10;
        }
        uVar2 = *puVar8;
        param_1->_close = (_func_2 *)param_2;
        param_1->_seek = (_func_4 *)param_2;
        param_1->_read = (_func_3 *)param_4;
        (param_1->_ub)._base = (uchar *)0x0;
        *puVar8 = (uint)((ulonglong)uVar2 - 1);
        if ((ulonglong)uVar2 - 1 == 0) {
          _pthread_mutex_unlock(ppVar7);
        }
        return 0;
      }
      *param_1->_seek = (_func_4)0x0;
      uVar2 = *puVar8;
      *puVar8 = (uint)((ulonglong)uVar2 - 1);
      if ((ulonglong)uVar2 - 1 == 0) {
        _pthread_mutex_unlock(ppVar7);
      }
      iVar6 = 0;
    }
    else {
      iVar6 = -1;
    }
  }
  else {
    iVar6 = -1;
  }
  return iVar6;
}


