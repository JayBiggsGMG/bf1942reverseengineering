/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::setIndexBlock
 * Entry: 00234868
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::setIndexBlock(dice::ref2::rend::IIndexBlock*, unsigned int) */

void __thiscall
dice::ref2::rend::PCDX8Renderer::setIndexBlock
          (PCDX8Renderer *this,IIndexBlock *param_1,uint param_2)

{
  if (param_1 == (IIndexBlock *)0x0) {
    *(undefined4 *)(this + 0x58) = 0;
  }
  else {
    *(IIndexBlock **)(this + 0x58) = param_1;
    *(uint *)(this + 0x60) = param_2;
    (**(code **)(**(int **)(this + 0x90) + 0x154))
              (*(int **)(this + 0x90),*(undefined4 *)(param_1 + 0x2c),
               (ulonglong)*(uint *)(*(int *)(this + 0x48) + 4) + (longlong)(int)param_2);
  }
  return;
}


