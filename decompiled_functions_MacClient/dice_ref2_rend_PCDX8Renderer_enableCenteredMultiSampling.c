/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::enableCenteredMultiSampling
 * Entry: 00239420
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::enableCenteredMultiSampling(__bool8) */

void __thiscall
dice::ref2::rend::PCDX8Renderer::enableCenteredMultiSampling
          (PCDX8Renderer *this,PCDX8Renderer param_2)

{
  (**(code **)(**(int **)(this + 0x90) + 200))
            (*(int **)(this + 0x90),0xa1,(ulonglong)(LZCOUNT((uint)(byte)param_2) << 0x20) >> 0x25);
  this[0x38] = param_2;
  return;
}


