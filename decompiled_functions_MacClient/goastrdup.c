/*
 * Program: Battlefield 1942
 * Function: _goastrdup
 * Entry: 0026e72c
 * Naming: semantic
 */


char * _goastrdup(longlong param_1)

{
  size_t sVar1;
  char *pcVar2;
  
  if (param_1 == 0) {
    pcVar2 = (char *)0x0;
  }
  else {
    sVar1 = _strlen((char *)param_1);
    pcVar2 = _malloc(sVar1 + 1);
    if (pcVar2 != (char *)0x0) {
      _strcpy(pcVar2,(char *)param_1);
    }
  }
  return pcVar2;
}


