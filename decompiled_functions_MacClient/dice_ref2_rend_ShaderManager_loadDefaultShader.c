/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderManager::loadDefaultShader
 * Entry: 002317c0
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderManager::loadDefaultShader() */

undefined4 __thiscall dice::ref2::rend::ShaderManager::loadDefaultShader(ShaderManager *this)

{
  DefaultShader *this_00;
  
  if (*(int *)(this + 0x38) == 0) {
    this_00 = operator_new(0xc);
    if (this_00 != (DefaultShader *)0x0) {
      DefaultShader::DefaultShader(this_00);
    }
    (**(code **)(*(int *)this_00 + 0x1c))(this_00,(longlong)(int)this + 0x44);
    if (*(int **)(this + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x38) + 4))();
      *(undefined4 *)(this + 0x38) = 0;
    }
    *(DefaultShader **)(this + 0x38) = this_00;
  }
  return *(undefined4 *)(this + 0x38);
}


