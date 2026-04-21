/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::rend::IRenderView,dice::ref2::rend::IID_IRenderView>::~SmartItf
 * Entry: 008326f0
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::rend::IRenderView,
   dice::ref2::rend::IID_IRenderView>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::rend::IRenderView,dice::ref2::rend::IID_IRenderView>::~SmartItf
          (SmartItf<dice::ref2::rend::IRenderView,dice::ref2::rend::IID_IRenderView> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


