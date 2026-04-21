/*
 * Program: Battlefield 1942
 * Function: _memcmp
 * Entry: 00795888
 * Naming: semantic
 */


int _memcmp(void *param_1,void *param_2,size_t param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  longlong lVar3;
  
  pbVar1 = (byte *)((int)param_1 + -1);
  pbVar2 = (byte *)((int)param_2 + -1);
  lVar3 = (longlong)(int)param_3 + 1;
  do {
    lVar3 = lVar3 + -1;
    if (lVar3 == 0) {
      return 0;
    }
    pbVar1 = pbVar1 + 1;
    pbVar2 = pbVar2 + 1;
  } while (*pbVar1 == *pbVar2);
  if (*pbVar2 <= *pbVar1) {
    return 1;
  }
  return -1;
}


