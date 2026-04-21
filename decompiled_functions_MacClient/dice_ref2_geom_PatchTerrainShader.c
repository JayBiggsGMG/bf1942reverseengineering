/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainShader::PatchTerrainShader
 * Entry: 002ec294
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainShader::PatchTerrainShader(dice::ref2::geom::PatchShaderBuilder&)
    */

void __thiscall
dice::ref2::geom::PatchTerrainShader::PatchTerrainShader
          (PatchTerrainShader *this,PatchShaderBuilder *param_1)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_0091e908;
  *(undefined4 *)(this + 4) = 1;
  *(PatchShaderBuilder **)(this + 8) = param_1;
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}


