/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::rend::IShader,dice::ref2::rend::IID_IShader>::~SmartItf
 * Entry: 0083f2a0
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::rend::IShader, dice::ref2::rend::IID_IShader>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::rend::IShader,dice::ref2::rend::IID_IShader>::~SmartItf
          (SmartItf<dice::ref2::rend::IShader,dice::ref2::rend::IID_IShader> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


