/*
 * Program: Battlefield 1942
 * Function: HPEN_Mac::SelectObject
 * Entry: 000269d4
 * Naming: semantic
 */


/* HPEN_Mac::SelectObject(HDC_Mac*) */

undefined8 __thiscall HPEN_Mac::SelectObject(HPEN_Mac *this,HDC_Mac *param_1)

{
  undefined8 uVar1;
  
  uVar1 = HDC_Mac::GetCurrentPen(param_1);
  HDC_Mac::SetCurrentPen(param_1,this);
  return uVar1;
}


