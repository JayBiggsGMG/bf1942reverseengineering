/*
 * Program: Battlefield 1942
 * Function: ___init_file
 * Entry: 00791468
 * Naming: semantic
 */


code * ___init_file(FILE *param_1,int param_2,char *param_3,size_t param_4)

{
  code *pcVar1;
  
  param_1->_p = (uchar *)0x0;
  param_1->_r = param_2;
  *(byte *)&param_1->_w = *(byte *)&param_1->_w & 0xf;
  *(undefined1 *)((int)&param_1->_w + 1) = 0;
  *(undefined1 *)((int)&param_1->_w + 2) = 0;
  param_1->_cookie = (void *)0x0;
  if (param_4 == 0) {
    pcVar1 = (code *)_setvbuf(param_1,(char *)0x0,0,0);
  }
  else {
    pcVar1 = (code *)_setvbuf(param_1,param_3,2,param_4);
  }
  param_1->_seek = (_func_4 *)param_1->_close;
  param_1->_write = (_func_5 *)0x0;
  if ((((ulonglong)*(ushort *)&param_1->_r << 0x20) >> 0x26 & 7) == 1) {
    param_1->_ur = (int)___position_file;
    pcVar1 = ___write_file;
    *(code **)param_1->_ubuf = ___read_file;
    (param_1->_lb)._base = (uchar *)___write_file;
    (param_1->_lb)._size = (int)___close_file;
  }
  param_1->_blksize = 0;
  return pcVar1;
}


