/*
 * Program: Battlefield 1942
 * Function: ___read_file
 * Entry: 00794cd0
 * Naming: semantic
 */


longlong ___read_file(int param_1,void *param_2,size_t *param_3)

{
  size_t sVar2;
  longlong lVar1;
  
  sVar2 = _read(param_1,param_2,*param_3);
  *param_3 = sVar2;
  if ((int)sVar2 < 1) {
    lVar1 = ((ulonglong)(LZCOUNT(sVar2) << 0x20) >> 0x25) + 1;
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


