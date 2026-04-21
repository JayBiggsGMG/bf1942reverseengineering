/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadOutputCache::QuadOutputCache
 * Entry: 00342410
 * Naming: semantic
 */


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::menu::QuadOutputCache::QuadOutputCache(int, int) */

void __thiscall
dice::ref2::menu::QuadOutputCache::QuadOutputCache(QuadOutputCache *this,int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  short sVar3;
  longlong lVar4;
  uint local_70;
  uint local_6c;
  uint local_68;
  int local_64;
  undefined4 local_60;
  undefined1 auStack_5c [4];
  int local_58 [2];
  string asStack_50 [12];
  string asStack_44 [68];
  
  lVar4 = (longlong)(int)this;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(QuadOutputCache **)(this + 8) = this + 4;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  if (rend::rendererPCDX8 != 0) {
    std::string::string(asStack_50,"QuadOutputCache");
    std::string::string(asStack_44,"");
    (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_50,0,0,asStack_44);
    std::string::~string(asStack_44);
    std::string::~string(asStack_50);
    for (local_64 = 0; local_64 < param_2; local_64 = local_64 + 1) {
      local_70 = local_70 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (lVar4 + 0xc,&local_64,local_70);
      local_60 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,4,0x441,param_1);
      local_6c = local_6c & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (lVar4 + 0x24,&local_60,local_6c);
      local_58[1] = 0;
      local_68 = local_68 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (lVar4 + 0x30,local_58 + 1,local_68);
    }
    bVar1 = m_indexBlock == (int *)0x0;
    if (bVar1) {
      m_indexBlock = (int *)(**(code **)(*rend::renderer + 0x20))(rend::renderer,1,0,0x5555);
    }
    (**(code **)(*rend::renderer + 0x18))();
    local_64 = 0;
    while( true ) {
      if (param_2 <= local_64) break;
      piVar2 = *(int **)(*(int *)(this + 0x24) + local_64 * 4);
      (**(code **)(*piVar2 + 0xc))(piVar2,auStack_5c,0,0);
      piVar2 = *(int **)(*(int *)(this + 0x24) + local_64 * 4);
      (**(code **)(*piVar2 + 0x10))(piVar2,1);
      local_64 = local_64 + 1;
    }
    if (bVar1) {
      local_58[0] = 0;
      (**(code **)(*m_indexBlock + 0xc))(m_indexBlock,local_58,0,0);
      sVar3 = 0;
      for (local_64 = 0; local_64 < 0x5555; local_64 = local_64 + 6) {
        *(short *)(local_58[0] + local_64 * 2) = sVar3;
        *(short *)(local_58[0] + local_64 * 2 + 2) = sVar3 + 1;
        *(short *)(local_58[0] + local_64 * 2 + 4) = sVar3 + 2;
        *(short *)(local_58[0] + local_64 * 2 + 6) = sVar3 + 2;
        *(short *)(local_58[0] + local_64 * 2 + 8) = sVar3 + 3;
        *(short *)(local_58[0] + local_64 * 2 + 10) = sVar3;
        sVar3 = sVar3 + 4;
      }
      (**(code **)(*m_indexBlock + 0x10))();
    }
    *(int *)(this + 0x40) = param_2;
    *(int *)(this + 0x3c) = param_1;
  }
  return;
}


