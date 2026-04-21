/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skin::~Skin
 * Entry: 003bc198
 * Naming: semantic
 */


/* dice::anim::Skin::~Skin() */

void __thiscall dice::anim::Skin::~Skin(Skin *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  string asStack_30 [48];
  
  iVar1 = *(int *)(this + 0x30);
  iVar2 = *(int *)(this + 0x24);
  iVar3 = *(int *)(this + 0x18);
  if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar4 = 0xb;
  }
  else {
    uVar4 = *(uint *)this & 0x7fffffff;
  }
  std::string::string(asStack_30,"");
  ref2::MemoryInfoCenter::unregisterMemory
            ("BoneAnimation","Skin",asStack_30,uVar4 + iVar3 * 2 + iVar2 * 2 + iVar1 * 0x60 + 0x37);
  std::string::~string(asStack_30);
  std::__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>::
  ~__vec_deleter((__vec_deleter<dice::anim::Skin::VerBlend,std::allocator<dice::anim::Skin::VerBlend>>
                  *)(this + 0x28));
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x1c));
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x10));
  std::string::~string((string *)this);
  return;
}


