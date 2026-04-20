/*
 * Program: Battlefield 1942
 * Function: _strncmp
 * Entry: 0079b614
 * Naming: semantic
 */


int _strncmp(char *param_1,char *param_2,size_t param_3)

{
  byte bVar1;
  byte *pbVar2;
  longlong lVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_2 + -1);
  lVar3 = (longlong)(int)param_3 + 1;
  while( true ) {
    lVar3 = lVar3 + -1;
    if (lVar3 == 0) {
      return 0;
    }
    pbVar4 = pbVar4 + 1;
    bVar1 = *pbVar4;
    pbVar2 = pbVar2 + 1;
    if (bVar1 != *pbVar2) break;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return (uint)bVar1 - (uint)*pbVar2;
}


