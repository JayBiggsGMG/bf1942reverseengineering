/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainShader::~PatchTerrainShader
 * Entry: 002ec2f8
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainShader::~PatchTerrainShader() */

void __thiscall dice::ref2::geom::PatchTerrainShader::~PatchTerrainShader(PatchTerrainShader *this)

{
  *(undefined ***)this = &PTR_addRef_0091e908;
  PatchShaderBuilder::remove(*(PatchShaderBuilder **)(this + 8),this);
  (**(code **)(**(int **)(this + 8) + 4))();
  return;
}


