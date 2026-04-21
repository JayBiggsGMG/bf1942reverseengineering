/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::buildDeclaration
 * Entry: 0025292c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::buildDeclaration(std::vector<unsigned int,
   std::allocator<unsigned int> > const&, std::vector<unsigned int, std::allocator<unsigned int> >&)
    */

void __thiscall
dice::ref2::rend::DX8ShaderManager::buildDeclaration
          (DX8ShaderManager *this,vector *param_1,vector *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint local_30;
  uint local_2c;
  uint local_28 [10];
  
  puVar3 = *(uint **)param_1;
  uVar1 = *(uint *)(param_1 + 4);
  for (uVar2 = 0; uVar2 < uVar1; uVar2 = uVar2 + 1) {
    local_28[0] = uVar2 | 0x20000000;
    local_30 = local_30 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,local_28,local_30);
    buildSingleStreamDeclaration(this,*puVar3,param_2);
    puVar3 = puVar3 + 1;
  }
  local_2c = (uint)local_2c._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (param_2,&DAT_00918180,local_2c);
  return;
}


