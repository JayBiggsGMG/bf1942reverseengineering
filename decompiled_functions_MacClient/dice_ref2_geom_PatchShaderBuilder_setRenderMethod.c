/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::setRenderMethod
 * Entry: 002eec74
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::setRenderMethod(int) */

void __thiscall
dice::ref2::geom::PatchShaderBuilder::setRenderMethod(PatchShaderBuilder *this,int param_1)

{
  if (param_1 < 0) {
    return;
  }
  if (2 < param_1) {
    return;
  }
  *(int *)(this + 0x1cc) = param_1;
  return;
}


