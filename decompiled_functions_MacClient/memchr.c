/*
 * Program: Battlefield 1942
 * Function: _memchr
 * Entry: 00795830
 * Naming: semantic
 */


void * _memchr(void *param_1,int param_2,size_t param_3)

{
  byte *pbVar1;
  longlong lVar2;
  
  pbVar1 = (byte *)((int)param_1 + -1);
  lVar2 = (longlong)(int)param_3 + 1;
  do {
    lVar2 = lVar2 + -1;
    if (lVar2 == 0) {
      return (void *)0x0;
    }
    pbVar1 = pbVar1 + 1;
  } while ((uint)*pbVar1 != (param_2 & 0xffU));
  return pbVar1;
}


