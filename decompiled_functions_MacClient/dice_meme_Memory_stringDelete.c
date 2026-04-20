/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::stringDelete
 * Entry: 005291a8
 * Naming: semantic
 */


/* dice::meme::Memory::stringDelete(char*&) */

void dice::meme::Memory::stringDelete(char **param_1)

{
  operator_delete__(*param_1);
  *param_1 = (char *)0x0;
  return;
}


