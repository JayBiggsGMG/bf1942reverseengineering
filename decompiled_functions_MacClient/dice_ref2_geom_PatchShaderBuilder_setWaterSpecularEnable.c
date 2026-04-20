/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchShaderBuilder::setWaterSpecularEnable
 * Entry: 002ee0e0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchShaderBuilder::setWaterSpecularEnable(__bool8) */

void __thiscall
dice::ref2::geom::PatchShaderBuilder::setWaterSpecularEnable
          (PatchShaderBuilder *this,PatchShaderBuilder param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*rend::renderer + 300))();
  if (((cVar1 != '\0') && (cVar1 = (**(code **)(*rend::renderer + 0xf8))(), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*rend::renderer + 0x110))(), cVar1 != '\0')) {
    this[0x4d] = param_2;
    selectRenderMethod(this);
  }
  return;
}


