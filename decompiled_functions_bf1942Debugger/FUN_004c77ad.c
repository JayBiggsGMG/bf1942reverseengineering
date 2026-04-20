/*
 * Program: BF1942_r.exe
 * Function: FUN_004c77ad
 * Entry: 004c77ad
 * Naming: address-based
 */


char * FUN_004c77ad(void)

{
  size_t sVar1;
  char *_Dest;
  char *in_ECX;
  
  if (in_ECX == (char *)0x0) {
    return (char *)0x0;
  }
  sVar1 = strlen(in_ECX);
  _Dest = malloc(sVar1 + 1);
  if (_Dest != (char *)0x0) {
    strcpy(_Dest,in_ECX);
  }
  return _Dest;
}


