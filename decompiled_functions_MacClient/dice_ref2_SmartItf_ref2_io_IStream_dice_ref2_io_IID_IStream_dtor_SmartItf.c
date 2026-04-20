/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::io::IStream,dice::ref2::io::IID_IStream>::~SmartItf
 * Entry: 0083d094
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::io::IStream, dice::ref2::io::IID_IStream>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::io::IStream,dice::ref2::io::IID_IStream>::~SmartItf
          (SmartItf<dice::ref2::io::IStream,dice::ref2::io::IID_IStream> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


