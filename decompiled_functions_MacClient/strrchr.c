/*
 * Program: Battlefield 1942
 * Function: _strrchr
 * Entry: 0079b684
 * Naming: semantic
 */


char * _strrchr(char *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_1 + -1);
  pbVar1 = (byte *)0x0;
  while( true ) {
    pbVar2 = pbVar2 + 1;
    if (*pbVar2 == 0) break;
    if ((uint)*pbVar2 == (param_2 & 0xffU)) {
      pbVar1 = pbVar2;
    }
  }
  if (pbVar1 != (byte *)0x0) {
    return (char *)pbVar1;
  }
  if ((param_2 & 0xffU) != 0) {
    return (char *)0x0;
  }
  return (char *)pbVar2;
}


