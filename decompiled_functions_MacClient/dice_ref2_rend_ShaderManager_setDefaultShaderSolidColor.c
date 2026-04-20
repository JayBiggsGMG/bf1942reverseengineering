/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::setDefaultShaderSolidColor
 * Entry: 00231854
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::setDefaultShaderSolidColor(dice::ref2::Vec3) */

void dice::ref2::rend::ShaderManager::setDefaultShaderSolidColor
               (int param_1,float param_2,float param_3,float param_4)

{
  DefaultShader *this;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  undefined4 local_30;
  
  local_30 = CONCAT13((char)(int)(param_2 * 255.0),CONCAT12((char)(int)(param_3 * 255.0),0xff));
  local_30._2_2_ = CONCAT11((char)(int)(param_4 * 255.0),0xff);
  *(undefined4 *)(param_1 + 0x44) = local_30;
  fStack0000001c = param_2;
  fStack00000020 = param_3;
  fStack00000024 = param_4;
  if (*(int *)(param_1 + 0x38) == 0) {
    this = operator_new(0xc);
    if (this != (DefaultShader *)0x0) {
      DefaultShader::DefaultShader(this);
    }
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 4))();
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    *(DefaultShader **)(param_1 + 0x38) = this;
  }
  (**(code **)(**(int **)(param_1 + 0x38) + 0x1c))(*(int **)(param_1 + 0x38),param_1 + 0x44);
  return;
}


