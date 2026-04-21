/*
 * Program: Battlefield 1942
 * Function: _wmemcmp
 * Entry: 0079debc
 * Naming: semantic
 */


int _wmemcmp(wchar_t *param_1,wchar_t *param_2,size_t param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = (longlong)(int)param_3;
  lVar1 = 0;
  if (param_3 != 0) {
    do {
      lVar1 = (ulonglong)*(uint *)param_1 - (ulonglong)*(uint *)param_2;
      if (lVar1 != 0) break;
      param_1 = param_1 + 2;
      param_2 = param_2 + 2;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return (int)lVar1;
}


