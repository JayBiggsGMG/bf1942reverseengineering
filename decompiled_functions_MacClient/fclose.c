/*
 * Program: Battlefield 1942
 * Function: _fclose
 * Entry: 00794774
 * Naming: semantic
 */


int _fclose(FILE *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (FILE *)0x0) {
    iVar3 = -1;
  }
  else if ((((ulonglong)*(ushort *)&param_1->_r << 0x20) >> 0x26 & 7) == 0) {
    iVar3 = 0;
  }
  else {
    iVar1 = _fflush(param_1);
    iVar2 = (*(code *)(param_1->_lb)._size)(param_1->_p);
    *(ushort *)&param_1->_r = *(ushort *)&param_1->_r & 0xfe3f;
    param_1->_p = (uchar *)0x0;
    if ((((ulonglong)*(byte *)&param_1->_w << 0x20) >> 0x24 & 1) != 0) {
      _free(param_1->_close);
    }
    iVar3 = 0;
    if ((iVar1 != 0) || (iVar2 != 0)) {
      iVar3 = 1;
    }
    iVar3 = -iVar3;
  }
  return iVar3;
}


