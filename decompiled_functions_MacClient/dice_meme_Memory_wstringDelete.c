/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::wstringDelete
 * Entry: 00529358
 * Naming: semantic
 */


/* dice::meme::Memory::wstringDelete(wchar_t*&) */

void dice::meme::Memory::wstringDelete(wchar_t **param_1)

{
  operator_delete__(*param_1);
  *param_1 = (wchar_t *)0x0;
  return;
}


