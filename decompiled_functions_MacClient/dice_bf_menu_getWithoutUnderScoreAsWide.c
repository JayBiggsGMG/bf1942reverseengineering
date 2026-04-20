/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::getWithoutUnderScoreAsWide
 * Entry: 0089da68
 * Naming: semantic
 */


/* dice::bf::menu::getWithoutUnderScoreAsWide(std::string const&) */

void __thiscall dice::bf::menu::getWithoutUnderScoreAsWide(menu *this,string *param_1)

{
  ulong uVar1;
  int iVar2;
  string *psStack0000001c;
  
  psStack0000001c = param_1;
  stringToWideString(this,param_1);
  while( true ) {
    iVar2 = std::wstring::find((wstring *)this,L"",0);
    if (iVar2 == -1) break;
    uVar1 = std::wstring::find_first_of((wstring *)this,L"",0);
    std::wstring::replace((wstring *)this,uVar1,1,L"");
  }
  return;
}


