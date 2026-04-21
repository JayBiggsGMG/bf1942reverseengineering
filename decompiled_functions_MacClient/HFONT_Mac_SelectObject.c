/*
 * Program: Battlefield 1942
 * Function: HFONT_Mac::SelectObject
 * Entry: 00026dc8
 * Naming: semantic
 */


/* HFONT_Mac::SelectObject(HDC_Mac*) */

undefined8 __thiscall HFONT_Mac::SelectObject(HFONT_Mac *this,HDC_Mac *param_1)

{
  undefined8 uVar1;
  
  uVar1 = HDC_Mac::GetCurrentFont(param_1);
  HDC_Mac::SetCurrentFont((HFONT_Mac *)param_1);
  return uVar1;
}


