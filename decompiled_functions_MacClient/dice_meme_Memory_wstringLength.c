/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::wstringLength
 * Entry: 00529390
 * Naming: semantic
 */


/* dice::meme::Memory::wstringLength(wchar_t const*) */

longlong dice::meme::Memory::wstringLength(wchar_t *param_1)

{
  longlong lVar1;
  
  if (param_1 == (wchar_t *)0x0) {
    return 0;
  }
  lVar1 = 0;
  for (; *(int *)param_1 != 0; param_1 = param_1 + 2) {
    lVar1 = lVar1 + 1;
  }
  return lVar1;
}


