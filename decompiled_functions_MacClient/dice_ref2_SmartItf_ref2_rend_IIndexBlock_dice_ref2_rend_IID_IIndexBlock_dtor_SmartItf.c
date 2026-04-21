/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,dice::ref2::rend::IID_IIndexBlock>::~SmartItf
 * Entry: 0085fcc8
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,
   dice::ref2::rend::IID_IIndexBlock>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,dice::ref2::rend::IID_IIndexBlock>::~SmartItf
          (SmartItf<dice::ref2::rend::IIndexBlock,dice::ref2::rend::IID_IIndexBlock> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


