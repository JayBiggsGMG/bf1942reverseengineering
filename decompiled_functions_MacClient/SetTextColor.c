/*
 * Program: Battlefield 1942
 * Function: _SetTextColor
 * Entry: 00027554
 * Naming: semantic
 */


undefined8 _SetTextColor(HDC_Mac *param_1,ulong param_2)

{
  undefined8 uVar1;
  
  if (param_1 == (HDC_Mac *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = HDC_Mac::GetCurrentTextColor(param_1);
    HDC_Mac::SetCurrentTextColor(param_1,param_2);
  }
  return uVar1;
}


