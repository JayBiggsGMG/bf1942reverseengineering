/*
 * Program: Battlefield 1942
 * Function: dice::meme::Mode::setFocus
 * Entry: 0052a7d0
 * Naming: semantic
 */


/* dice::meme::Mode::setFocus(dice::meme::System&, __bool8) */

undefined8 __thiscall dice::meme::Mode::setFocus(Mode *this,System *param_1,char param_3)

{
  int iVar2;
  undefined8 uVar1;
  
  iVar2 = System::focusLockCount(param_1);
  if (iVar2 == 0) {
    if ((param_3 != '\0') && (0.0 <= *(float *)(this + 4))) {
      *(float *)(this + 4) = -(*(float *)(this + 4) + 1.0);
      return 1;
    }
    if ((param_3 != '\0') || (0.0 <= *(float *)(this + 4))) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
      *(float *)(this + 4) = -(*(float *)(this + 4) + 1.0);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


