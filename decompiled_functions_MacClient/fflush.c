/*
 * Program: Battlefield 1942
 * Function: _fflush
 * Entry: 0079482c
 * Naming: semantic
 */


int _fflush(FILE *param_1)

{
  int iVar1;
  void *pvVar2;
  
  if (param_1 == (FILE *)0x0) {
    iVar1 = ___flush_all();
  }
  else if ((*(char *)((int)&param_1->_w + 2) == '\0') &&
          ((((ulonglong)*(ushort *)&param_1->_r << 0x20) >> 0x26 & 7) != 0)) {
    if ((((ulonglong)*(byte *)&param_1->_r << 0x20) >> 0x23 & 7) == 1) {
      iVar1 = 0;
    }
    else {
      if (2 < ((ulonglong)*(byte *)&param_1->_w << 0x20) >> 0x25) {
        *(byte *)&param_1->_w = *(byte *)&param_1->_w & 0x1f | 0x40;
      }
      if (((ulonglong)*(byte *)&param_1->_w << 0x20) >> 0x25 == 2) {
        param_1->_write = (_func_5 *)0x0;
      }
      if (((ulonglong)*(byte *)&param_1->_w << 0x20) >> 0x25 == 1) {
        if ((((ulonglong)*(ushort *)&param_1->_r << 0x20) >> 0x26 & 7) == 1) {
          pvVar2 = (void *)_ftell(param_1);
        }
        else {
          pvVar2 = (void *)0x0;
        }
        iVar1 = ___flush_buffer(param_1,0);
        if (iVar1 == 0) {
          *(byte *)&param_1->_w = *(byte *)&param_1->_w & 0x1f;
          iVar1 = 0;
          param_1->_cookie = pvVar2;
          param_1->_write = (_func_5 *)0x0;
        }
        else {
          *(undefined1 *)((int)&param_1->_w + 2) = 1;
          iVar1 = -1;
          param_1->_write = (_func_5 *)0x0;
        }
      }
      else {
        *(byte *)&param_1->_w = *(byte *)&param_1->_w & 0x1f;
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


