/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::stringCharReverse
 * Entry: 00529314
 * Naming: semantic
 */


/* dice::meme::Memory::stringCharReverse(char const*, int) */

char * dice::meme::Memory::stringCharReverse(char *param_1,int param_2)

{
  char *pcVar1;
  
  pcVar1 = _strrchr(param_1,param_2);
  return pcVar1;
}


