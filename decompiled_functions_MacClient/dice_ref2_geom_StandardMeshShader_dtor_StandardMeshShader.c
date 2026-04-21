/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShader::~StandardMeshShader
 * Entry: 00328514
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShader::~StandardMeshShader() */

void __thiscall dice::ref2::geom::StandardMeshShader::~StandardMeshShader(StandardMeshShader *this)

{
  *(undefined ***)this = &PTR_addRef_00921528;
  StandardMeshShaderBuilder::remove(*(StandardMeshShaderBuilder **)(this + 0xc),this);
  (**(code **)(**(int **)(this + 0xc) + 4))();
  std::string::~string((string *)(this + 0x10));
  return;
}


