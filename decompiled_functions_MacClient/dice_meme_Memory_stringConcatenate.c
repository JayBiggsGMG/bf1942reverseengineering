/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::stringConcatenate
 * Entry: 005292b4
 * Naming: semantic
 */


/* dice::meme::Memory::stringConcatenate(char*, char const*) */

char * dice::meme::Memory::stringConcatenate(char *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = _strcat(param_1,param_2);
  return pcVar1;
}


