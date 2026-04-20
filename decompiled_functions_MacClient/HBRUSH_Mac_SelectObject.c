/*
 * Program: Battlefield 1942
 * Function: HBRUSH_Mac::SelectObject
 * Entry: 000266cc
 * Naming: semantic
 */


/* HBRUSH_Mac::SelectObject(HDC_Mac*) */

undefined8 __thiscall HBRUSH_Mac::SelectObject(HBRUSH_Mac *this,HDC_Mac *param_1)

{
  undefined8 uVar1;
  
  uVar1 = HDC_Mac::GetCurrentBrush(param_1);
  HDC_Mac::SetCurrentBrush(param_1,this);
  return uVar1;
}


