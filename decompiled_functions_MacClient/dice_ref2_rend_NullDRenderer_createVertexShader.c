/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::createVertexShader
 * Entry: 002447d8
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::createVertexShader(std::string const&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&) */

void __thiscall
dice::ref2::rend::NullDRenderer::createVertexShader
          (NullDRenderer *this,string *param_1,vector *param_2)

{
  DX8ShaderManager::createVertexShader(*(DX8ShaderManager **)(this + 0xcc),param_1,param_2);
  return;
}


