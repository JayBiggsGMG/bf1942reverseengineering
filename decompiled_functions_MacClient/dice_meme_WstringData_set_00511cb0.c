/*
 * Program: Battlefield 1942
 * Function: dice::meme::WstringData::set
 * Entry: 00511cb0
 * Naming: semantic
 */


/* dice::meme::WstringData::set(dice::meme::System&, wchar_t const*) */

undefined8 __thiscall
dice::meme::WstringData::set(WstringData *this,System *param_1,wchar_t *param_2)

{
  undefined4 uVar1;
  
  Memory::wstringDelete((wchar_t **)(this + 8));
  uVar1 = Memory::wstringDuplicate(param_2);
  *(undefined4 *)(this + 8) = uVar1;
  return 1;
}


