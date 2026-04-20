/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8VertexShader::DX8VertexShader
 * Entry: 002540b4
 * Naming: semantic
 */


/* dice::ref2::rend::DX8VertexShader::DX8VertexShader(dice::ref2::rend::DX8ShaderManager*, unsigned
   int, std::vector<unsigned int, std::allocator<unsigned int> > const&, std::vector<unsigned int,
   std::allocator<unsigned int> > const&) */

void __thiscall
dice::ref2::rend::DX8VertexShader::DX8VertexShader
          (DX8VertexShader *this,DX8ShaderManager *param_1,uint param_2,vector *param_3,
          vector *param_4)

{
  uint uVar1;
  uint uVar2;
  uint local_20;
  uint local_1c;
  
  uVar1 = *(uint *)(param_3 + 4);
  uVar2 = *(uint *)param_3;
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00969fa4;
  *(undefined **)this = &DAT_0096a400;
  *(undefined **)this = &DAT_0096a3a4;
  *(undefined ***)this = &PTR_addRef_00918310;
  *(undefined4 *)(this + 4) = 1;
  *(DX8ShaderManager **)(this + 8) = param_1;
  *(uint *)(this + 0xc) = param_2;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
            ((longlong)(int)this + 0x10,(ulonglong)uVar2,
             (ulonglong)uVar2 + ((ulonglong)uVar1 & 0x3fffffff) * 4,local_20);
  uVar1 = *(uint *)(param_4 + 4);
  *(undefined4 *)(this + 0x1c) = 0;
  uVar2 = *(uint *)param_4;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  local_1c = (uint)local_1c._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
            ((longlong)(int)this + 0x1c,(ulonglong)uVar2,
             (ulonglong)uVar2 + ((ulonglong)uVar1 & 0x3fffffff) * 4,local_1c);
  return;
}


