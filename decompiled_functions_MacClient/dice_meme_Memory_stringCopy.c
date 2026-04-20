/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::stringCopy
 * Entry: 00529268
 * Naming: semantic
 */


/* dice::meme::Memory::stringCopy(char*, char const*) */

char * dice::meme::Memory::stringCopy(char *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = _strcpy(param_1,param_2);
  return pcVar1;
}


