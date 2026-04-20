/*
 * Program: Battlefield 1942
 * Function: _strcmp
 * Entry: 0079b5e0
 * Naming: semantic
 */


int _strcmp(char *param_1,char *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_2 + -1);
  do {
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
    pbVar2 = pbVar2 + 1;
    if (bVar1 != *pbVar2) {
      return (uint)bVar1 - (uint)*pbVar2;
    }
  } while (bVar1 != 0);
  return 0;
}


