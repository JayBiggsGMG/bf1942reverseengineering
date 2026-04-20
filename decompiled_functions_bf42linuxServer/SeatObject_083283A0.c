// Original: ~SeatObject
// Cleaned: SeatObject
// Address: 0x083283A0


/* dice::ref2::world::SeatObject::~SeatObject() */

void __thiscall dice::ref2::world::SeatObject::~SeatObject(SeatObject *this)

{
  undefined4 extraout_ECX;
  Debug *unaff_EBX;
  undefined1 *puVar1;
  allocator *paVar2;
  undefined4 uVar3;
  string local_14c [16];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(undefined ***)(this + 0x104) = &PTR_addRef_086ed138;
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    uVar3 = extraout_ECX;
    std::string::string(local_14c,"",local_13c);
    paVar2 = local_11c;
    puVar1 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar2);
    unaff_EBX = local_10c;
    Debug::Debug(unaff_EBX,4,(string *)local_12c,0,local_14c,puVar1,paVar2,uVar3);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(unaff_EBX);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string(local_14c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,unaff_EBX,unaff_EBX);
  return;
}

