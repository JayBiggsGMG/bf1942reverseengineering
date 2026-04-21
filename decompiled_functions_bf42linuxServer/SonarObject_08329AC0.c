// Original: ~SonarObject
// Cleaned: SonarObject
// Address: 0x08329AC0


/* dice::ref2::world::SonarObject::~SonarObject() */

void __thiscall dice::ref2::world::SonarObject::~SonarObject(SonarObject *this)

{
  undefined4 extraout_ECX;
  undefined4 uVar1;
  undefined4 extraout_ECX_00;
  undefined1 *puVar2;
  allocator *paVar3;
  int *piVar4;
  string local_14c [16];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(undefined ***)this = &PTR_addRef_086ce148;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086ce234;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  uVar1 = extraout_ECX;
  if (mObjectMemoryPool == (int *)0x0) {
    piVar4 = mObjectMemoryPool;
    std::string::string(local_14c,"",local_13c);
    paVar3 = local_11c;
    puVar2 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar3);
    Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c,puVar2,paVar3,piVar4);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string(local_14c);
    uVar1 = extraout_ECX_00;
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,uVar1,uVar1);
  return;
}

