// Original: ~ANDCompositeObjective
// Cleaned: ANDCompositeObjective
// Address: 0x0828A050


/* dice::ref2::world::ANDCompositeObjective::~ANDCompositeObjective() */

void __thiscall
dice::ref2::world::ANDCompositeObjective::~ANDCompositeObjective(ANDCompositeObjective *this)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined1 *puVar2;
  allocator *paVar3;
  string local_14c [16];
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  *(undefined ***)this = &PTR_addRef_086dd128;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dd230;
  uVar1 = Objective::~Objective((Objective *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    uVar1 = extraout_ECX;
    std::string::string(local_14c,"",local_13c);
    paVar3 = local_11c;
    puVar2 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar3);
    Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c,puVar2,paVar3,uVar1);
    std::operator<<(local_fc,"mem err");
    Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    uVar1 = std::string::~string(local_14c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,uVar1,uVar1);
  return;
}

