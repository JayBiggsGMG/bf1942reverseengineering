/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8PixelShader::~DX8PixelShader
 * Entry: 00250fc4
 * Naming: semantic
 */


/* dice::ref2::rend::DX8PixelShader::~DX8PixelShader() */

void __thiscall dice::ref2::rend::DX8PixelShader::~DX8PixelShader(DX8PixelShader *this)

{
  *(undefined ***)this = &PTR_addRef_009154b0;
  if (*(DX8ShaderManager **)(this + 0x18) != (DX8ShaderManager *)0x0) {
    DX8ShaderManager::remove(*(DX8ShaderManager **)(this + 0x18),this);
  }
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0xc));
  return;
}


