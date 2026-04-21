/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8ShaderManager::buildSingleStreamDeclaration
 * Entry: 002529cc
 * Naming: semantic
 */


/* dice::ref2::rend::DX8ShaderManager::buildSingleStreamDeclaration(unsigned int,
   std::vector<unsigned int, std::allocator<unsigned int> >&) */

void __thiscall
dice::ref2::rend::DX8ShaderManager::buildSingleStreamDeclaration
          (DX8ShaderManager *this,uint param_1,vector *param_2)

{
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  
  if ((param_1 & 1) != 0) {
    local_80 = local_80 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_00918184,local_80);
  }
  if ((param_1 & 4) != 0) {
    local_7c = local_7c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_00918188,local_7c);
  }
  if ((param_1 & 0x200000) != 0) {
    local_78 = local_78 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_0091818c,local_78);
  }
  if ((param_1 & 0x400000) != 0) {
    local_74 = local_74 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_00918190,local_74);
  }
  if ((param_1 & 0x800000) != 0) {
    local_70 = local_70 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_00918194,local_70);
  }
  if ((param_1 & 0x1000000) != 0) {
    local_6c = local_6c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_00918198,local_6c);
  }
  if ((param_1 & 0x20000000) != 0) {
    local_68 = local_68 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_0091819c,local_68);
  }
  if ((param_1 & 0x10) != 0) {
    local_64 = local_64 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181a0,local_64);
  }
  if ((param_1 & 0x40) != 0) {
    local_60 = local_60 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181a4,local_60);
  }
  if ((param_1 & 0x100) != 0) {
    local_5c = local_5c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181a8,local_5c);
  }
  if ((param_1 & 0x200) != 0) {
    local_58 = local_58 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181ac,local_58);
  }
  if ((param_1 & 0x400) != 0) {
    local_54 = local_54 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181b0,local_54);
  }
  if ((param_1 & 0x800) != 0) {
    local_50 = local_50 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181b4,local_50);
  }
  if ((param_1 & 0x2000000) != 0) {
    local_4c = local_4c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181b8,local_4c);
  }
  if ((param_1 & 0x1000) != 0) {
    local_48 = local_48 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181bc,local_48);
  }
  if ((param_1 & 0x2000) != 0) {
    local_44 = local_44 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181c0,local_44);
  }
  if ((param_1 & 0x4000) != 0) {
    local_40 = local_40 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181c4,local_40);
  }
  if ((param_1 & 0x4000000) != 0) {
    local_3c = local_3c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181c8,local_3c);
  }
  if ((param_1 & 0x8000) != 0) {
    local_38 = local_38 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181cc,local_38);
  }
  if ((param_1 & 0x10000) != 0) {
    local_34 = local_34 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181d0,local_34);
  }
  if ((param_1 & 0x20000) != 0) {
    local_30 = local_30 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181d4,local_30);
  }
  if ((param_1 & 0x8000000) != 0) {
    local_2c = local_2c & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181d8,local_2c);
  }
  if ((param_1 & 0x40000) != 0) {
    local_28 = local_28 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181dc,local_28);
  }
  if ((param_1 & 0x80000) != 0) {
    local_24 = local_24 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181e0,local_24);
  }
  if ((param_1 & 0x100000) != 0) {
    local_20 = local_20 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181e4,local_20);
  }
  if ((param_1 & 0x10000000) != 0) {
    local_1c = (uint)local_1c._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_2,&DAT_009181e8,local_1c);
  }
  return;
}


