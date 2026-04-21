/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShader::StandardMeshShader
 * Entry: 0032848c
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShader::StandardMeshShader(dice::ref2::geom::StandardMeshShaderBuilder&)
    */

void __thiscall
dice::ref2::geom::StandardMeshShader::StandardMeshShader
          (StandardMeshShader *this,StandardMeshShaderBuilder *param_1)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_00921528;
  *(undefined4 *)(this + 4) = 1;
  *(StandardMeshShaderBuilder **)(this + 0xc) = param_1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}


