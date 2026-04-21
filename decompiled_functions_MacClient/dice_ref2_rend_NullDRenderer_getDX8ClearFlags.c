/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::getDX8ClearFlags
 * Entry: 00244a7c
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::getDX8ClearFlags(unsigned int) */

ulonglong __thiscall
dice::ref2::rend::NullDRenderer::getDX8ClearFlags(NullDRenderer *this,uint param_1)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  if ((param_1 & 4) != 0) {
    uVar1 = 4;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 1) == 0) {
    return uVar1;
  }
  return uVar1 | 1;
}


