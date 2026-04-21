/*
 * Program: Battlefield 1942
 * Function: _ungetc
 * Entry: 007937ac
 * Naming: semantic
 */


int _ungetc(int param_1,FILE *param_2)

{
  byte bVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  pthread_t p_Var5;
  uint *puVar6;
  int iVar7;
  pthread_mutex_t *ppVar8;
  
  bVar1 = *(byte *)&param_2->_w >> 5;
  iVar7 = 5;
  if (param_2 == (FILE *)&___files) {
    iVar7 = 2;
  }
  iVar3 = _fwide(param_2,-1);
  if (iVar3 < 0) {
    if (((bVar1 == 1) || (bVar1 == 4)) || (param_1 == -1)) {
      uVar4 = 0xffffffff;
    }
    else {
      ppVar8 = (pthread_mutex_t *)(&___cs + iVar7 * 0x2c);
      iVar3 = _pthread_mutex_trylock(ppVar8);
      if (iVar3 == 0) {
        p_Var5 = _pthread_self();
        (&___cs_id)[iVar7] = p_Var5;
        puVar6 = &___cs_ref + iVar7;
        (&___cs_ref)[iVar7] = 1;
      }
      else {
        p_Var5 = _pthread_self();
        iVar3 = _pthread_equal(p_Var5,(pthread_t)(&___cs_id)[iVar7]);
        if (iVar3 == 0) {
          _pthread_mutex_lock(ppVar8);
          p_Var5 = _pthread_self();
          (&___cs_id)[iVar7] = p_Var5;
          puVar6 = &___cs_ref + iVar7;
          (&___cs_ref)[iVar7] = 1;
        }
        else {
          puVar6 = &___cs_ref + iVar7;
          (&___cs_ref)[iVar7] = (&___cs_ref)[iVar7] + 1;
        }
      }
      if (bVar1 < 3) {
        (param_2->_ub)._size = (int)param_2->_write;
        param_2->_write = (_func_5 *)0x0;
        uVar4 = *(byte *)&param_2->_w & 0xffffff1f | 0x60;
        *(char *)&param_2->_w = (char)uVar4;
      }
      else {
        uVar2 = ((((ulonglong)*(byte *)&param_2->_w << 0x20) >> 0x25) + 1) * 0x20 & 0xe0 |
                (ulonglong)*(byte *)&param_2->_w & 0xffffffffffffff1f;
        *(char *)&param_2->_w = (char)uVar2;
        uVar4 = (uint)uVar2;
      }
      param_2->_ubuf[(uVar4 >> 5) - 0x34] = (uchar)param_1;
      *(undefined1 *)((int)&param_2->_w + 1) = 0;
      uVar4 = *puVar6;
      *puVar6 = (uint)((ulonglong)uVar4 - 1);
      if ((ulonglong)uVar4 - 1 == 0) {
        _pthread_mutex_unlock(ppVar8);
      }
      uVar4 = param_1 & 0xff;
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


