/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D>::~SmartItf
 * Entry: 00855e14
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::rend::IMemTexture2D,
   dice::ref2::rend::IID_IMemTexture2D>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D>::~SmartItf
          (SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


