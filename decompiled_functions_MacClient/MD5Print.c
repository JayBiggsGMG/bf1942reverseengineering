/*
 * Program: Battlefield 1942
 * Function: _MD5Print
 * Entry: 0026e5bc
 * Naming: semantic
 */


int _MD5Print(byte *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = _sprintf(param_2,"%02x",(ulonglong)*param_1);
    uVar2 = uVar2 + 1;
    param_2 = param_2 + 2;
    param_1 = param_1 + 1;
  } while (uVar2 < 0x10);
  return iVar1;
}


