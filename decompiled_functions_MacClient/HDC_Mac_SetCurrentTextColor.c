/*
 * Program: Battlefield 1942
 * Function: HDC_Mac::SetCurrentTextColor
 * Entry: 000262c8
 * Naming: semantic
 */


/* HDC_Mac::SetCurrentTextColor(unsigned long) */

void __thiscall HDC_Mac::SetCurrentTextColor(HDC_Mac *this,ulong param_1)

{
  *(ulong *)(this + 0x30) = param_1;
  return;
}


