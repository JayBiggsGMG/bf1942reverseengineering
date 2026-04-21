/*
 * Program: Battlefield 1942
 * Function: _fwide
 * Entry: 0079dd78
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0079ddbc) */

int _fwide(FILE *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  if ((param_1 == (FILE *)0x0) || ((((ulonglong)*(ushort *)&param_1->_r << 0x20) >> 0x26 & 7) == 0))
  {
    param_2 = (int)(FILE *)0x0;
  }
  else {
    bVar1 = *(byte *)((int)&param_1->_r + 1);
    bVar2 = bVar1 >> 4 & 3;
    if (bVar2 == 1) {
      param_2 = -1;
    }
    else if ((bVar1 >> 4 & 3) == 0) {
      if (param_2 < 1) {
        if (param_2 < 0) {
          *(byte *)((int)&param_1->_r + 1) = bVar1 & 0xcf | 0x10;
        }
      }
      else {
        *(byte *)((int)&param_1->_r + 1) = bVar1 & 0xcf | 0x20;
      }
    }
    else {
      param_2 = (int)param_1;
      if (bVar2 < 3) {
        param_2 = 1;
      }
    }
  }
  return param_2;
}


