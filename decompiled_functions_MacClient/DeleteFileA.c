/*
 * Program: Battlefield 1942
 * Function: _DeleteFileA
 * Entry: 00024dfc
 * Naming: semantic
 */


ulonglong _DeleteFileA(char *param_1)

{
  int iVar1;
  
  iVar1 = _remove(param_1);
  return (ulonglong)(LZCOUNT(iVar1) << 0x20) >> 0x25;
}


