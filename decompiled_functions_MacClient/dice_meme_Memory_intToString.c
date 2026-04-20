/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::intToString
 * Entry: 0052989c
 * Naming: semantic
 */


/* dice::meme::Memory::intToString(int, char*) */

int dice::meme::Memory::intToString(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = _sprintf(param_2,"%i",param_1);
  return iVar1;
}


