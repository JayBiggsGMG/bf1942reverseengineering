/*
 * Program: Battlefield 1942
 * Function: HDC_Mac::SetCurrentBrush
 * Entry: 000261f8
 * Naming: semantic
 */


/* HDC_Mac::SetCurrentBrush(HBRUSH_Mac*) */

void __thiscall HDC_Mac::SetCurrentBrush(HDC_Mac *this,HBRUSH_Mac *param_1)

{
  *(HBRUSH_Mac **)(this + 0x18) = param_1;
  return;
}


