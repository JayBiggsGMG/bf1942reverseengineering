// Original: ~LandingGear
// Cleaned: LandingGear
// Address: 0x08248980


/* dice::ref2::world::LandingGear::~LandingGear() */

void __thiscall dice::ref2::world::LandingGear::~LandingGear(LandingGear *this)

{
  undefined4 extraout_ECX;
  string *unaff_ESI;
  undefined1 *puVar1;
  allocator *paVar2;
  undefined4 uVar3;
  string local_14c [16];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    unaff_ESI = local_14c;
    uVar3 = extraout_ECX;
    std::string::string(unaff_ESI,"",local_13c);
    paVar2 = local_11c;
    puVar1 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar2);
    Debug::Debug(local_10c,4,(string *)local_12c,0,unaff_ESI,puVar1,paVar2,uVar3);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string(unaff_ESI);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,unaff_ESI,unaff_ESI);
  return;
}

