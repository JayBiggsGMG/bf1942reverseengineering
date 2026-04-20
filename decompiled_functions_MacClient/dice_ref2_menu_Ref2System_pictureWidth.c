/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::pictureWidth
 * Entry: 0033ebe4
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::pictureWidth(int) */

ulonglong __thiscall dice::ref2::menu::Ref2System::pictureWidth(Ref2System *this,int param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(int)this;
  if (param_1 != 0) {
    uVar1 = (ulonglong)*(uint *)(param_1 + 0x2c);
  }
  return uVar1;
}


