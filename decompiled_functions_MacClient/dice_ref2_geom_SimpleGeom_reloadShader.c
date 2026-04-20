/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::reloadShader
 * Entry: 00322570
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::reloadShader() */

void __thiscall dice::ref2::geom::SimpleGeom::reloadShader(SimpleGeom *this)

{
  undefined4 uVar1;
  
  (**(code **)(*rend::shaderManager + 0x10))(rend::shaderManager,(longlong)(int)this + 0x2c);
  uVar1 = (**(code **)(*rend::shaderManager + 0xc))(rend::shaderManager,(longlong)(int)this + 0x2c);
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))();
    *(undefined4 *)(this + 0x38) = 0;
  }
  *(undefined4 *)(this + 0x38) = uVar1;
  return;
}


