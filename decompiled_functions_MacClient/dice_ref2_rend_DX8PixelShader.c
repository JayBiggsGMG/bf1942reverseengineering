/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8PixelShader::DX8PixelShader
 * Entry: 00250ef4
 * Naming: semantic
 */


/* dice::ref2::rend::DX8PixelShader::DX8PixelShader(dice::ref2::rend::DX8ShaderManager*, unsigned
   int, std::vector<unsigned int, std::allocator<unsigned int> > const&) */

void __thiscall
dice::ref2::rend::DX8PixelShader::DX8PixelShader
          (DX8PixelShader *this,DX8ShaderManager *param_1,uint param_2,vector *param_3)

{
  uint uVar1;
  uint uVar2;
  uint local_20;
  
  uVar1 = *(uint *)(param_3 + 4);
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00969fa4;
  *(undefined **)this = &DAT_00969f5c;
  *(undefined **)this = &DAT_00969f08;
  uVar2 = *(uint *)param_3;
  *(undefined ***)this = &PTR_addRef_009154b0;
  *(undefined4 *)(this + 4) = 1;
  *(uint *)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
            ((longlong)(int)this + 0xc,(ulonglong)uVar2,
             (ulonglong)uVar2 + ((ulonglong)uVar1 & 0x3fffffff) * 4,local_20);
  *(DX8ShaderManager **)(this + 0x18) = param_1;
  return;
}


