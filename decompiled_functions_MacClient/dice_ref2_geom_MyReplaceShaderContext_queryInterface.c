/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::MyReplaceShaderContext::queryInterface
 * Entry: 00875fa4
 * Naming: semantic
 */


/* dice::ref2::geom::MyReplaceShaderContext::queryInterface(unsigned int) const */

MyReplaceShaderContext * __thiscall
dice::ref2::geom::MyReplaceShaderContext::queryInterface(MyReplaceShaderContext *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 0x6c7299fd)) && (param_1 != 0xebbb18fa)) {
    this = (MyReplaceShaderContext *)0x0;
  }
  return this;
}


