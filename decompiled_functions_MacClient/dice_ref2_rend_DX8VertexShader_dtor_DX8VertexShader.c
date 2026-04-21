/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8VertexShader::~DX8VertexShader
 * Entry: 002541bc
 * Naming: semantic
 */


/* dice::ref2::rend::DX8VertexShader::~DX8VertexShader() */

void __thiscall dice::ref2::rend::DX8VertexShader::~DX8VertexShader(DX8VertexShader *this)

{
  *(undefined ***)this = &PTR_addRef_00918310;
  if (*(DX8ShaderManager **)(this + 8) != (DX8ShaderManager *)0x0) {
    DX8ShaderManager::remove(*(DX8ShaderManager **)(this + 8),this);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x1c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x10));
  return;
}


