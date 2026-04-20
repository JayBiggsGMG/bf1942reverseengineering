/*
 * Program: Battlefield 1942
 * Function: dice::meme::FocusLockedData::value
 * Entry: 0050ec44
 * Naming: semantic
 */


/* dice::meme::FocusLockedData::value(dice::meme::System&) */

double __thiscall dice::meme::FocusLockedData::value(FocusLockedData *this,System *param_1)

{
  uint uVar1;
  
  uVar1 = System::focusLockCount(param_1);
  return (double)(float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0);
}


