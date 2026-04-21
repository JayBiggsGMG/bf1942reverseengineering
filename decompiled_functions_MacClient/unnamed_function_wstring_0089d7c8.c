/*
 * Program: Battlefield 1942
 * Function: std::wstring::wstring
 * Entry: 0089d7c8
 * Naming: semantic
 */


/* std::wstring::wstring() */

void __thiscall std::wstring::wstring(wstring *this)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4) = 0;
  }
  return;
}


