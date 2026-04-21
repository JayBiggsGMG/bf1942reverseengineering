/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::rend::ITexture,dice::ref2::rend::IID_ITexture>::~SmartItf
 * Entry: 00874b80
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::rend::ITexture, dice::ref2::rend::IID_ITexture>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::rend::ITexture,dice::ref2::rend::IID_ITexture>::~SmartItf
          (SmartItf<dice::ref2::rend::ITexture,dice::ref2::rend::IID_ITexture> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


