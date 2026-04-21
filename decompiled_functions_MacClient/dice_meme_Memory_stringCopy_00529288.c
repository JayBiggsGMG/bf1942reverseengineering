/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::stringCopy
 * Entry: 00529288
 * Naming: semantic
 */


/* dice::meme::Memory::stringCopy(wchar_t*, char const*) */

void dice::meme::Memory::stringCopy(wchar_t *param_1,char *param_2)

{
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    *(uint *)param_1 = (uint)(byte)*param_2;
    param_1 = param_1 + 2;
  }
  param_1[0] = L'\0';
  param_1[1] = L'\0';
  return;
}


