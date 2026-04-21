/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::setShader
 * Entry: 00322484
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::setShader(std::string const&) */

void __thiscall dice::ref2::geom::SimpleGeom::setShader(SimpleGeom *this,string *param_1)

{
  undefined4 uVar1;
  
  std::string::assign((string *)(this + 0x2c),param_1);
  uVar1 = (**(code **)(*rend::shaderManager + 0xc))(rend::shaderManager,(longlong)(int)this + 0x2c);
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))();
    *(undefined4 *)(this + 0x38) = 0;
  }
  *(undefined4 *)(this + 0x38) = uVar1;
  return;
}


