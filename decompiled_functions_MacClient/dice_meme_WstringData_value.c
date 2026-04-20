/*
 * Program: Battlefield 1942
 * Function: dice::meme::WstringData::value
 * Entry: 00511d5c
 * Naming: semantic
 */


/* dice::meme::WstringData::value(dice::meme::System&) */

void dice::meme::WstringData::value(System *param_1)

{
  Memory::wstringToFloat(*(wchar_t **)(param_1 + 8));
  return;
}


