// Original: ~BFSpawnPoint
// Cleaned: BFSpawnPoint
// Address: 0x0816BFD0


/* dice::bf::BFSpawnPoint::~BFSpawnPoint() */

void __thiscall dice::bf::BFSpawnPoint::~BFSpawnPoint(BFSpawnPoint *this)

{
  undefined4 extraout_ECX;
  string *unaff_ESI;
  undefined1 *puVar1;
  allocator *paVar2;
  undefined4 uVar3;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(undefined ***)this = &PTR_addRef_086c9c88;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086c9d80;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086c9d98;
  ref2::world::SimpleObject::~SimpleObject((SimpleObject *)this);
  if (ref2::world::mObjectMemoryPool == (int *)0x0) {
    unaff_ESI = local_11c;
    uVar3 = extraout_ECX;
    std::string::string(unaff_ESI,"",local_12c);
    paVar2 = local_14c;
    puVar1 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar2);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,unaff_ESI,puVar1,paVar2,uVar3);
    std::operator<<(local_fc,"mem err");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(unaff_ESI);
  }
  (**(code **)(*ref2::world::mObjectMemoryPool + 0x10))
            (ref2::world::mObjectMemoryPool,this,unaff_ESI,unaff_ESI);
  return;
}

