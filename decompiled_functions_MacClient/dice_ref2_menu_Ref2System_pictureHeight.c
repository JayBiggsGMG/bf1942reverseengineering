/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::pictureHeight
 * Entry: 0033eb90
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::pictureHeight(int) */

ulonglong __thiscall dice::ref2::menu::Ref2System::pictureHeight(Ref2System *this,int param_1)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(int)this;
  if (param_1 != 0) {
    uVar1 = (ulonglong)*(uint *)(param_1 + 0x30);
  }
  return uVar1;
}


