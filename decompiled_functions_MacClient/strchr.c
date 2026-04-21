/*
 * Program: Battlefield 1942
 * Function: _strchr
 * Entry: 0079b654
 * Naming: semantic
 */


char * _strchr(char *param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + -1);
  while( true ) {
    pbVar1 = pbVar1 + 1;
    if (*pbVar1 == 0) break;
    if ((uint)*pbVar1 == (param_2 & 0xffU)) {
      return (char *)pbVar1;
    }
  }
  if ((param_2 & 0xffU) == 0) {
    return (char *)pbVar1;
  }
  return (char *)0x0;
}


