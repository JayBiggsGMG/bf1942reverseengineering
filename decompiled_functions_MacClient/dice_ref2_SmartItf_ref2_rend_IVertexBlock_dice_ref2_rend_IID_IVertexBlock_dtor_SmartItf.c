/*
 * Program: Battlefield 1942
 * Function: dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,dice::ref2::rend::IID_IVertexBlock>::~SmartItf
 * Entry: 0085d504
 * Naming: semantic
 */


/* dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,
   dice::ref2::rend::IID_IVertexBlock>::~SmartItf() */

void __thiscall
dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,dice::ref2::rend::IID_IVertexBlock>::~SmartItf
          (SmartItf<dice::ref2::rend::IVertexBlock,dice::ref2::rend::IID_IVertexBlock> *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


