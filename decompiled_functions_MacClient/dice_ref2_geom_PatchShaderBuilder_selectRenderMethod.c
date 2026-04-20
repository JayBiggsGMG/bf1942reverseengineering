/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::selectRenderMethod
 * Entry: 002ef994
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::selectRenderMethod() */

void __thiscall dice::ref2::geom::PatchShaderBuilder::selectRenderMethod(PatchShaderBuilder *this)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)this + 0x9c))();
  if (cVar1 == '\0') {
    *(undefined4 *)(this + 0x1cc) = 1;
  }
  else {
    *(undefined4 *)(this + 0x1cc) = 0;
  }
  return;
}


