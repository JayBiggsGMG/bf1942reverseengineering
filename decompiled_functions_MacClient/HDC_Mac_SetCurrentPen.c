/*
 * Program: Battlefield 1942
 * Function: HDC_Mac::SetCurrentPen
 * Entry: 000262b8
 * Naming: semantic
 */


/* HDC_Mac::SetCurrentPen(HPEN_Mac*) */

void __thiscall HDC_Mac::SetCurrentPen(HDC_Mac *this,HPEN_Mac *param_1)

{
  *(HPEN_Mac **)(this + 0x20) = param_1;
  return;
}


