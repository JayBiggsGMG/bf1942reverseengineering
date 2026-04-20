/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getLanguageStr
 * Entry: 005de7ec
 * Naming: semantic
 */


/* dice::bf::Setup::getLanguageStr() */

void dice::bf::Setup::getLanguageStr(void)

{
  Locale *pLVar2;
  undefined8 uVar1;
  Setup *in_r4;
  
  uVar1 = getLanguageId(in_r4);
  ref2::Locale::getLanguage(_pLVar2,uVar1);
  return;
}


