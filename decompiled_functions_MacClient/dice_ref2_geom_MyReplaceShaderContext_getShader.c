/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::MyReplaceShaderContext::getShader
 * Entry: 00876034
 * Naming: semantic
 */


/* dice::ref2::geom::MyReplaceShaderContext::getShader(dice::ref2::geom::IGeometry*, std::string
   const&, dice::ref2::rend::IShader*) */

longlong __thiscall
dice::ref2::geom::MyReplaceShaderContext::getShader
          (MyReplaceShaderContext *this,IGeometry *param_1,string *param_2,IShader *param_3)

{
  *(IShader **)(this + 0x10) = param_3;
  return (longlong)(int)this + 8;
}


