/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::NewRendFont::getWidth
 * Entry: 003565f4
 * Naming: semantic
 */


/* dice::ref2::fx::NewRendFont::getWidth(char) */

ulonglong __thiscall dice::ref2::fx::NewRendFont::getWidth(NewRendFont *this,char param_1)

{
  ulonglong uVar1;
  
  if (param_1 == ' ') {
    uVar1 = (ulonglong)*(uint *)(this + 0xc20);
  }
  else {
    uVar1 = (ulonglong)*(uint *)(this + 0xc1c) +
            (ulonglong)(uint)(int)*(float *)(this + (uint)(byte)param_1 * 0xc + 0x20);
  }
  return uVar1;
}


