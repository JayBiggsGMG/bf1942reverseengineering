/*
 * Program: Battlefield 1942
 * Function: ___delete_file
 * Entry: 00794f58
 * Naming: semantic
 */


ulonglong ___delete_file(char *param_1)

{
  int iVar1;
  
  iVar1 = _unlink(param_1);
  return (ulonglong)(LZCOUNT(-1 - iVar1) << 0x20) >> 0x25;
}


