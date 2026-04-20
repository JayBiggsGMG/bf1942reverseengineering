/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Locale::getWideLocale
 * Entry: 00392e28
 * Naming: semantic
 */


/* dice::ref2::Locale::getWideLocale(std::string const&) */

void dice::ref2::Locale::getWideLocale(string *param_1)

{
  int iVar1;
  char cVar2;
  int in_r4;
  undefined8 in_r5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar1 = *(int *)(in_r4 + 0xc);
  while( true ) {
    if (iVar1 == in_r4 + 8) {
      asciiToUnicode((Locale *)param_1,(string *)in_r5);
      return;
    }
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    cVar2 = (**(code **)(**(int **)(iVar1 + 8) + 0x10))(*(int **)(iVar1 + 8),in_r5,&local_30);
    if (cVar2 != '\0') break;
    std::wstring::~wstring((wstring *)&local_30);
    iVar1 = *(int *)(iVar1 + 4);
  }
  std::wstring::wstring((wstring *)param_1,(wstring *)&local_30);
  std::wstring::~wstring((wstring *)&local_30);
  return;
}


