// Original: ~DestroyTargetObjective
// Cleaned: DestroyTargetObjective
// Address: 0x0828CED0


/* dice::ref2::world::DestroyTargetObjective::~DestroyTargetObjective() */

void __thiscall
dice::ref2::world::DestroyTargetObjective::~DestroyTargetObjective(DestroyTargetObjective *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  string local_2c [28];
  
  iVar3 = *(int *)(this + 0x120);
  *(undefined ***)this = &PTR_addRef_086dd648;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dd750;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  uVar4 = Objective::~Objective((Objective *)this);
  if (mObjectMemoryPool == (int *)0x0) {
    std::string::string(local_2c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    Debug::Debug(local_11c,4,(string *)local_13c,0,local_2c);
    std::operator<<(local_10c,"mem err");
    Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    uVar4 = std::string::~string(local_2c);
  }
  (**(code **)(*mObjectMemoryPool + 0x10))(mObjectMemoryPool,this,uVar4,uVar4);
  return;
}

