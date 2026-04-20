/*
 * Program: Battlefield 1942
 * Function: _strlen
 * Entry: 0079b538
 * Naming: semantic
 */


size_t _strlen(char *param_1)

{
  char *pcVar1;
  size_t sVar2;
  
  pcVar1 = param_1 + -1;
  sVar2 = 0xffffffff;
  do {
    pcVar1 = pcVar1 + 1;
    sVar2 = sVar2 + 1;
  } while (*pcVar1 != '\0');
  return sVar2;
}


