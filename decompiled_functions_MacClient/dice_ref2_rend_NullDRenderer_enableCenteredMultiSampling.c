/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::enableCenteredMultiSampling
 * Entry: 00245b68
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::enableCenteredMultiSampling(__bool8) */

void __thiscall
dice::ref2::rend::NullDRenderer::enableCenteredMultiSampling
          (NullDRenderer *this,NullDRenderer param_2)

{
  (**(code **)(**(int **)(this + 0x7c) + 200))
            (*(int **)(this + 0x7c),0xa1,(ulonglong)(LZCOUNT((uint)(byte)param_2) << 0x20) >> 0x25);
  this[0x31] = param_2;
  return;
}


