/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShaderBuilder::setLightmap
 * Entry: 0032a6f0
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShaderBuilder::setLightmap(dice::ref2::rend::ITexture*) */

void __thiscall
dice::ref2::geom::StandardMeshShaderBuilder::setLightmap
          (StandardMeshShaderBuilder *this,ITexture *param_1)

{
  *(ITexture **)(this + 0x88) = param_1;
  return;
}


