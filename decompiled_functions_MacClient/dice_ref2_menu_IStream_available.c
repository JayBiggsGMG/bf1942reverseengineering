/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::IStream::available
 * Entry: 0033dad0
 * Naming: semantic
 */


/* dice::ref2::menu::IStream::available() */

undefined8 __thiscall dice::ref2::menu::IStream::available(IStream *this)

{
  undefined8 uVar1;
  
  if (*(int **)(this + 8) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 8) + 0x18))();
  }
  return uVar1;
}


