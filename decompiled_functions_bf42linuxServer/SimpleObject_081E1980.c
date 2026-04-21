// Original: ~SimpleObject
// Cleaned: SimpleObject
// Address: 0x081E1980


/* dice::ref2::world::SimpleObject::~SimpleObject() */

void __thiscall dice::ref2::world::SimpleObject::~SimpleObject(SimpleObject *this)

{
  undefined4 extraout_ECX;
  undefined4 uVar1;
  undefined4 extraout_ECX_00;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  allocator *paVar5;
  int *piVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar6 = *(int **)(this + 0x4c);
  *(undefined ***)this = &PTR_addRef_086d2b28;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d2c14;
  (**(code **)(*piVar6 + 0x70))(piVar6,this);
  uVar2 = (**(code **)(*piVar6 + 0x68))(piVar6,this);
  uVar2 = BCompositeObject<dice::ref2::world::IPlayerObject>::setComponent
                    ((uint)uVar2,(IBase *)((ulonglong)uVar2 >> 0x20));
  uVar4 = 0;
  uVar1 = bf::ai::IID_IWeapon;
  BCompositeObject<dice::ref2::world::IPlayerObject>::setComponent
            ((uint)uVar2,(IBase *)((ulonglong)uVar2 >> 0x20));
  piVar6 = *(int **)(this + 0xf8);
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))(piVar6,uVar1,uVar4);
  }
  unregisterPortals(this);
  *(undefined ***)this = &PTR___cxa_pure_virtual_086cd648;
  *(undefined ***)(this + 0x6c) = &PTR___cxa_pure_virtual_086cd714;
  BObject<dice::ref2::world::IPlayerObject>::~BObject
            ((BObject<dice::ref2::world::IPlayerObject> *)this);
  uVar1 = extraout_ECX;
  if (mObjectMemoryPool == (int *)0x0) {
    piVar6 = mObjectMemoryPool;
    std::string::string(local_11c,"",local_12c);
    paVar5 = local_14c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar3,paVar5,piVar6);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
    uVar1 = extraout_ECX_00;
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,uVar1,uVar1);
  return;
}

