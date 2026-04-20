/*
 * Program: Battlefield 1942
 * Function: strcpyUniChartoW
 * Entry: 0000ab0c
 * Naming: semantic
 */


/* strcpyUniChartoW(wchar_t*, unsigned short const*) */

void strcpyUniChartoW(wchar_t *param_1,ushort *param_2)

{
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    *(uint *)param_1 = (uint)*param_2;
    param_1 = param_1 + 2;
  }
  param_1[0] = L'\0';
  param_1[1] = L'\0';
  return;
}


