// Original: setDirtyNextToCheck
// Cleaned: setDirtyNextToCheck
// Address: 0x08265C70


/* dice::ref2::world::StaticResponsePhysics::setDirtyNextToCheck() */

void __thiscall
dice::ref2::world::StaticResponsePhysics::setDirtyNextToCheck(StaticResponsePhysics *this)

{
  int *piVar1;
  int iVar2;
  StaticResponsePhysics *pSVar3;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (this[0x18] == (StaticResponsePhysics)0x0) {
    this[0x18] = (StaticResponsePhysics)0x1;
    if (*(int *)(*(int *)(this + 0x10) + 0x50) != 0) {
      std::string::string((string *)local_11c,"",local_12c);
      std::string::string((string *)local_13c,"",local_14c);
      Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c);
      std::operator<<(local_fc,"setDirtyNextToCheck on non root parent!");
      Debug::~Debug(local_10c);
      LOCK();
      piVar1 = (int *)(local_13c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_11c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      }
    }
    while (this != (StaticResponsePhysics *)0x0) {
      pSVar3 = (StaticResponsePhysics *)(**(code **)(*(int *)this + 0x44))(this);
      (**(code **)(*(int *)this + 0x4c))(this);
      this = pSVar3;
    }
  }
  return;
}

