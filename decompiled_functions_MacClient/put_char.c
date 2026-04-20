/*
 * Program: Battlefield 1942
 * Function: ___put_char
 * Entry: 00793944
 * Naming: semantic
 */


ulonglong ___put_char(ulonglong param_1,FILE *param_2)

{
  _func_4 *p_Var1;
  ushort uVar2;
  ulonglong uVar3;
  int iVar4;
  
  param_2->_write = (_func_5 *)0x0;
  uVar2 = *(ushort *)&param_2->_r >> 6;
  if ((*(char *)((int)&param_2->_w + 2) == '\0') && ((uVar2 & 7) != 0)) {
    if ((uVar2 & 7) == 2) {
      ___stdio_atexit();
    }
    if ((((ulonglong)*(byte *)&param_2->_w << 0x20) >> 0x25 == 0) &&
       ((((ulonglong)*(byte *)&param_2->_r << 0x20) >> 0x23 & 2) != 0)) {
      if (((((ulonglong)*(byte *)&param_2->_r << 0x20) >> 0x23 & 4) != 0) &&
         (iVar4 = _fseek(param_2,0,2), iVar4 != 0)) {
        return 0;
      }
      *(byte *)&param_2->_w = *(byte *)&param_2->_w & 0x1f | 0x20;
      ___prep_buffer(param_2);
    }
    if (((ulonglong)*(byte *)&param_2->_w << 0x20) >> 0x25 == 1) {
      if ((((((ulonglong)*(byte *)&param_2->_r << 0x20) >> 0x21 & 3) == 2) ||
          (param_2->_read == (_func_3 *)(param_2->_seek + -(int)param_2->_close))) &&
         (iVar4 = ___flush_buffer(param_2,0), iVar4 != 0)) {
        *(undefined1 *)((int)&param_2->_w + 2) = 1;
        param_1 = 0xffffffffffffffff;
        param_2->_write = (_func_5 *)0x0;
      }
      else {
        param_2->_write = param_2->_write + -1;
        p_Var1 = param_2->_seek;
        *p_Var1 = (_func_4)(char)param_1;
        param_2->_seek = p_Var1 + 1;
        uVar3 = ((ulonglong)*(byte *)&param_2->_r << 0x20) >> 0x21 & 3;
        if (uVar3 != 2) {
          if (((uVar3 == 0) || ((int)param_1 == 10)) &&
             (iVar4 = ___flush_buffer(param_2,0), iVar4 != 0)) {
            *(undefined1 *)((int)&param_2->_w + 2) = 1;
            param_2->_write = (_func_5 *)0x0;
            return 0xffffffffffffffff;
          }
          param_2->_write = (_func_5 *)0x0;
        }
        param_1 = param_1 & 0xff;
      }
    }
    else {
      *(undefined1 *)((int)&param_2->_w + 2) = 1;
      param_1 = 0xffffffffffffffff;
      param_2->_write = (_func_5 *)0x0;
    }
  }
  else {
    param_1 = 0xffffffffffffffff;
  }
  return param_1;
}


