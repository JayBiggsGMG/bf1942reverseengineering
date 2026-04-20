/*
 * Program: Battlefield 1942
 * Function: ___fwrite
 * Entry: 00794470
 * Naming: semantic
 */


ulonglong ___fwrite(longlong param_1,uint param_2,int param_3,FILE *param_4)

{
  _func_2 *p_Var1;
  _func_3 *p_Var2;
  bool bVar3;
  bool bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  _func_5 *local_30 [12];
  
  iVar7 = _fwide(param_4,0);
  if (iVar7 == 0) {
    iVar7 = _fwide(param_4,-1);
  }
  uVar8 = (longlong)(int)param_2 * (longlong)param_3;
  if (((uVar8 == 0) || (*(char *)((int)&param_4->_w + 2) != '\0')) ||
     (uVar5 = ((ulonglong)*(ushort *)&param_4->_r << 0x20) >> 0x26 & 7, uVar5 == 0)) {
    return 0;
  }
  if (uVar5 == 2) {
    ___stdio_atexit(iVar7);
  }
  bVar4 = true;
  bVar3 = false;
  if (((((ulonglong)*(byte *)((int)&param_4->_r + 1) << 0x20) >> 0x23 & 1) == 0) ||
     ((((ulonglong)*(byte *)&param_4->_r << 0x20) >> 0x21 & 3) == 2)) {
    bVar3 = true;
  }
  if ((!bVar3) && ((((ulonglong)*(byte *)&param_4->_r << 0x20) >> 0x21 & 3) != 1)) {
    bVar4 = false;
  }
  if ((((ulonglong)*(byte *)&param_4->_w << 0x20) >> 0x25 == 0) &&
     ((((ulonglong)*(byte *)&param_4->_r << 0x20) >> 0x23 & 2) != 0)) {
    if (((((ulonglong)*(byte *)&param_4->_r << 0x20) >> 0x23 & 4) != 0) &&
       (iVar7 = _fseek(param_4,0,2), iVar7 != 0)) {
      return 0;
    }
    *(byte *)&param_4->_w = *(byte *)&param_4->_w & 0x1f | 0x20;
    ___prep_buffer(param_4);
  }
  if (((ulonglong)*(byte *)&param_4->_w << 0x20) >> 0x25 != 1) {
    *(undefined1 *)((int)&param_4->_w + 2) = 1;
    param_4->_write = (_func_5 *)0x0;
    return 0;
  }
  uVar5 = 0;
  if ((uVar8 & 0xffffffff) != 0) {
    if ((param_4->_seek != (_func_4 *)param_4->_close) || (bVar4)) {
      param_4->_write = (_func_5 *)(param_4->_read + -((int)param_4->_seek - (int)param_4->_close));
      while( true ) {
        local_30[0] = param_4->_write;
        uVar9 = 0;
        uVar6 = ZEXT48(local_30[0]);
        if ((uVar8 & 0xffffffff) < ZEXT48(local_30[0])) {
          local_30[0] = (_func_5 *)uVar8;
          uVar6 = uVar8;
        }
        if ((((((ulonglong)*(byte *)&param_4->_r << 0x20) >> 0x21 & 3) == 1) &&
            ((uVar6 & 0xffffffff) != 0)) && (uVar9 = ___memrchr(param_1,10), uVar9 != 0)) {
          local_30[0] = (_func_5 *)(((int)uVar9 + 1) - (int)(void *)param_1);
        }
        if (local_30[0] != (_func_5 *)0x0) {
          _memcpy(param_4->_seek,(void *)param_1,(size_t)local_30[0]);
          uVar6 = ZEXT48(local_30[0]);
          param_1 = param_1 + uVar6;
          param_4->_seek = param_4->_seek + (int)local_30[0];
          uVar5 = uVar5 + uVar6;
          uVar8 = uVar8 - uVar6;
          param_4->_write = param_4->_write + -(int)local_30[0];
        }
        if ((((param_4->_write == (_func_5 *)0x0) || ((uVar9 & 0xffffffff) != 0)) ||
            ((((ulonglong)*(byte *)&param_4->_r << 0x20) >> 0x21 & 3) == 0)) &&
           (iVar7 = ___flush_buffer(param_4,0), iVar7 != 0)) break;
        if (((uVar8 & 0xffffffff) == 0) || (!bVar4)) goto LAB_007946d4;
      }
      *(undefined1 *)((int)&param_4->_w + 2) = 1;
      uVar8 = 0;
      param_4->_write = (_func_5 *)0x0;
    }
  }
LAB_007946d4:
  if (((uVar8 & 0xffffffff) != 0) && (!bVar4)) {
    p_Var1 = param_4->_close;
    p_Var2 = param_4->_read;
    param_4->_close = (_func_2 *)param_1;
    param_4->_read = (_func_3 *)uVar8;
    param_4->_seek = (_func_4 *)((_func_2 *)param_1 + (int)(_func_3 *)uVar8);
    iVar7 = ___flush_buffer(param_4,local_30);
    if (iVar7 == 0) {
      uVar5 = uVar5 + ZEXT48(local_30[0]);
    }
    else {
      *(undefined1 *)((int)&param_4->_w + 2) = 1;
      param_4->_write = (_func_5 *)0x0;
    }
    param_4->_close = p_Var1;
    param_4->_read = p_Var2;
    ___prep_buffer(param_4);
    param_4->_write = (_func_5 *)0x0;
  }
  if ((((ulonglong)*(byte *)&param_4->_r << 0x20) >> 0x21 & 3) != 2) {
    param_4->_write = (_func_5 *)0x0;
  }
  return (uVar5 & 0xffffffff) / (ulonglong)param_2;
}


