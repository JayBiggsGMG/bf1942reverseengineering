/*
 * Program: Battlefield 1942
 * Function: ___fread
 * Entry: 00793ff8
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */

uint ___fread(_func_2 *param_1,uint param_2,int param_3,FILE *param_4)

{
  _func_2 *p_Var1;
  _func_3 *p_Var2;
  bool bVar3;
  int iVar4;
  _func_5 *p_Var5;
  _func_5 *p_Var6;
  _func_5 *local_30 [12];
  
  iVar4 = _fwide(param_4,0);
  if (iVar4 == 0) {
    iVar4 = _fwide(param_4,-1);
  }
  p_Var5 = (_func_5 *)(param_2 * param_3);
  if (((p_Var5 == (_func_5 *)0x0) || (*(char *)((int)&param_4->_w + 2) != '\0')) ||
     ((((ulonglong)*(ushort *)&param_4->_r << 0x20) >> 0x26 & 7) == 0)) {
    return 0;
  }
  bVar3 = true;
  if (((((ulonglong)*(byte *)((int)&param_4->_r + 1) << 0x20) >> 0x23 & 1) != 0) &&
     ((((ulonglong)*(byte *)&param_4->_r << 0x20) >> 0x21 & 3) != 2)) {
    bVar3 = false;
  }
  if ((((ulonglong)*(byte *)&param_4->_w << 0x20) >> 0x25 == 0) &&
     ((((ulonglong)*(byte *)&param_4->_r << 0x20) >> 0x23 & 1) != 0)) {
    *(byte *)&param_4->_w = *(byte *)&param_4->_w & 0x1f | 0x40;
    param_4->_write = (_func_5 *)0x0;
  }
  if (((ulonglong)*(byte *)&param_4->_w << 0x20) >> 0x25 < 2) {
    *(undefined1 *)((int)&param_4->_w + 2) = 1;
    param_4->_write = (_func_5 *)0x0;
    return 0;
  }
  if (((((ulonglong)*(byte *)&param_4->_r << 0x20) >> 0x21 & 1) != 0) &&
     (iVar4 = ___flush_line_buffered_output_files(iVar4), iVar4 != 0)) {
    *(undefined1 *)((int)&param_4->_w + 2) = 1;
    param_4->_write = (_func_5 *)0x0;
    return 0;
  }
  p_Var6 = (_func_5 *)0x0;
  if ((p_Var5 != (_func_5 *)0x0) && (2 < ((ulonglong)*(byte *)&param_4->_w << 0x20) >> 0x25)) {
    do {
      iVar4 = _fwide(param_4,0);
      if (iVar4 == 1) {
        p_Var6 = p_Var6 + 4;
        p_Var5 = p_Var5 + -4;
        *(undefined4 *)param_1 =
             *(undefined4 *)(param_4->_ubuf + ((*(byte *)&param_4->_w >> 3 & 0x1c) - 0x38));
        param_1 = param_1 + 4;
      }
      else {
        p_Var6 = p_Var6 + 1;
        p_Var5 = p_Var5 + -1;
        *param_1 = (_func_2)param_4->_ubuf[(*(byte *)&param_4->_w >> 5) - 0x34];
        param_1 = param_1 + 1;
      }
      *(byte *)&param_4->_w =
           ((char)(((ulonglong)*(byte *)&param_4->_w << 0x20) >> 0x25) + -1) * ' ' |
           *(byte *)&param_4->_w & 0x1f;
    } while ((p_Var5 != (_func_5 *)0x0) && (2 < ((ulonglong)*(byte *)&param_4->_w << 0x20) >> 0x25))
    ;
    if (((ulonglong)*(byte *)&param_4->_w << 0x20) >> 0x25 == 2) {
      param_4->_write = (_func_5 *)(param_4->_ub)._size;
    }
  }
  if ((p_Var5 != (_func_5 *)0x0) && ((param_4->_write != (_func_5 *)0x0 || (bVar3)))) {
    while ((param_4->_write != (_func_5 *)0x0 || (iVar4 = ___load_buffer(param_4,0,0), iVar4 == 0)))
    {
      local_30[0] = param_4->_write;
      if (p_Var5 < param_4->_write) {
        local_30[0] = p_Var5;
      }
      _memcpy(param_1,param_4->_seek,(size_t)local_30[0]);
      p_Var5 = p_Var5 + -(int)local_30[0];
      param_4->_seek = param_4->_seek + (int)local_30[0];
      param_1 = param_1 + (int)local_30[0];
      p_Var6 = p_Var6 + (int)local_30[0];
      param_4->_write = param_4->_write + -(int)local_30[0];
      if ((p_Var5 == (_func_5 *)0x0) || (!bVar3)) goto LAB_0079429c;
    }
    if (iVar4 == 1) {
      *(undefined1 *)((int)&param_4->_w + 2) = 1;
      param_4->_write = (_func_5 *)0x0;
    }
    else {
      *(byte *)&param_4->_w = *(byte *)&param_4->_w & 0x1f;
      *(undefined1 *)((int)&param_4->_w + 1) = 1;
      param_4->_write = (_func_5 *)0x0;
    }
    p_Var5 = (_func_5 *)0x0;
  }
LAB_0079429c:
  if ((p_Var5 != (_func_5 *)0x0) && (!bVar3)) {
    p_Var1 = param_4->_close;
    p_Var2 = param_4->_read;
    param_4->_close = param_1;
    param_4->_read = (_func_3 *)p_Var5;
    iVar4 = ___load_buffer(param_4,local_30,1);
    if (iVar4 != 0) {
      if (iVar4 == 1) {
        *(undefined1 *)((int)&param_4->_w + 2) = 1;
        param_4->_write = (_func_5 *)0x0;
      }
      else {
        *(byte *)&param_4->_w = *(byte *)&param_4->_w & 0x1f;
        *(undefined1 *)((int)&param_4->_w + 1) = 1;
        param_4->_write = (_func_5 *)0x0;
      }
    }
    param_4->_close = p_Var1;
    p_Var6 = p_Var6 + (int)local_30[0];
    param_4->_read = p_Var2;
    ___prep_buffer(param_4);
    param_4->_write = (_func_5 *)0x0;
  }
  return (uint)p_Var6 / param_2;
}


