/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::io::IMemStream,dice::ref2::io::IID_IMemStream>::~SmartItf
 * Entry: 0080f124
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::io::IMemStream, dice::ref2::io::IID_IMemStream>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::io::IMemStream,dice::ref2::io::IID_IMemStream>::~SmartItf
          (SmartItf<dice::ref2::io::IMemStream,dice::ref2::io::IID_IMemStream> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


