// Original: ~HandFireArms
// Cleaned: HandFireArms
// Address: 0x0829BF90


/* dice::ref2::world::HandFireArms::~HandFireArms() */

void __thiscall dice::ref2::world::HandFireArms::~HandFireArms(HandFireArms *this)

{
  undefined4 extraout_ECX;
  Debug *unaff_EBX;
  undefined1 *puVar1;
  allocator *paVar2;
  undefined4 uVar3;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(undefined ***)this = &PTR_addRef_086df3c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086df524;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086df53c;
  *(undefined ***)(this + 0x2a8) = &PTR_addRef_086df564;
  FireArms::~FireArms((FireArms *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    uVar3 = extraout_ECX;
    std::string::string(local_11c,"",local_12c);
    paVar2 = local_14c;
    puVar1 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar2);
    unaff_EBX = local_10c;
    Debug::Debug(unaff_EBX,4,(string *)local_13c,0,local_11c,puVar1,paVar2,uVar3);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(unaff_EBX);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,unaff_EBX,unaff_EBX);
  return;
}

