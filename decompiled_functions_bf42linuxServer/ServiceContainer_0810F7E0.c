// Original: ~ServiceContainer
// Cleaned: ServiceContainer
// Address: 0x0810F7E0


/* dice::matchmaking::ServiceContainer::~ServiceContainer() */

void __thiscall dice::matchmaking::ServiceContainer::~ServiceContainer(ServiceContainer *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  operator_delete(*(void **)(this + 0xc));
  iVar3 = *(int *)(this + 4);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  return;
}

