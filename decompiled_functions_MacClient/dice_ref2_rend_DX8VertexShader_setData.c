/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8VertexShader::setData
 * Entry: 0025424c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8VertexShader::setData(unsigned int, std::vector<unsigned int,
   std::allocator<unsigned int> > const&) */

void __thiscall
dice::ref2::rend::DX8VertexShader::setData(DX8VertexShader *this,uint param_1,vector *param_2)

{
  uint local_10;
  
  *(uint *)(this + 0xc) = param_1;
  if ((vector *)((longlong)(int)this + 0x10) != param_2) {
    local_10 = (uint)local_10._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
              ((longlong)(int)this + 0x10,(ulonglong)*(uint *)param_2,
               (ulonglong)*(uint *)param_2 + ((ulonglong)*(uint *)(param_2 + 4) & 0x3fffffff) * 4,
               local_10);
  }
  return;
}


