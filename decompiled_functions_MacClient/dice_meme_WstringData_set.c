/*
 * Program: Battlefield 1942
 * Function: dice::meme::WstringData::set
 * Entry: 00511c54
 * Naming: semantic
 */


/* dice::meme::WstringData::set(dice::meme::System&, char const*) */

undefined8 __thiscall dice::meme::WstringData::set(WstringData *this,System *param_1,char *param_2)

{
  int iVar1;
  wchar_t *pwVar2;
  
  Memory::wstringDelete((wchar_t **)(this + 8));
  iVar1 = Memory::stringLength(param_2);
  pwVar2 = (wchar_t *)Memory::wstringCreate(iVar1 + 1);
  *(wchar_t **)(this + 8) = pwVar2;
  Memory::stringCopy(pwVar2,param_2);
  return 1;
}


