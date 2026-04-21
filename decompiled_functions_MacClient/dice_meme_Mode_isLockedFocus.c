/*
 * Program: Battlefield 1942
 * Function: dice::meme::Mode::isLockedFocus
 * Entry: 0052a8a4
 * Naming: semantic
 */


/* dice::meme::Mode::isLockedFocus(dice::meme::System&) */

undefined8 __thiscall dice::meme::Mode::isLockedFocus(Mode *this,System *param_1)

{
  int iVar2;
  undefined8 uVar1;
  
  iVar2 = System::focusLockCount(param_1);
  if ((iVar2 == 0) || (0.0 <= *(float *)(this + 4))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


