/*
 * Program: Battlefield 1942
 * Function: _freopen
 * Entry: 00794964
 * Naming: semantic
 */


FILE * _freopen(char *param_1,char *param_2,FILE *param_3)

{
  int iVar1;
  undefined4 local_20 [8];
  
  ___stdio_atexit();
  if (param_3 == (FILE *)0x0) {
    param_3 = (FILE *)0x0;
  }
  else {
    _fclose(param_3);
    _clearerr(param_3);
    iVar1 = ___get_file_modes(param_2,local_20);
    if (iVar1 == 0) {
      param_3 = (FILE *)0x0;
    }
    else {
      ___init_file(param_3,local_20[0],0,0x1000);
      iVar1 = ___open_file(param_1,local_20[0],param_3);
      if (iVar1 == 0) {
        if ((((ulonglong)local_20[0]._0_1_ << 0x20) >> 0x23 & 4) != 0) {
          _fseek(param_3,0,2);
        }
      }
      else {
        *(ushort *)&param_3->_r = *(ushort *)&param_3->_r & 0xfe3f;
        if ((((ulonglong)*(byte *)&param_3->_w << 0x20) >> 0x24 & 1) != 0) {
          _free(param_3->_close);
        }
        param_3 = (FILE *)0x0;
      }
    }
  }
  return param_3;
}


