// Original: ~Matchmaking
// Cleaned: Matchmaking
// Address: 0x0810D590


/* dice::matchmaking::Matchmaking::~Matchmaking() */

void __thiscall dice::matchmaking::Matchmaking::~Matchmaking(Matchmaking *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ServiceContainer *this_00;
  int iVar5;
  
  *(undefined ***)this = &PTR__Matchmaking_086c61d8;
  puVar4 = *(undefined4 **)(this + 0x10);
  for (puVar3 = (undefined4 *)**(undefined4 **)(this + 0x10); puVar3 != puVar4;
      puVar3 = (undefined4 *)*puVar3) {
    this_00 = (ServiceContainer *)puVar3[2];
    if (this_00 != (ServiceContainer *)0x0) {
      ServiceContainer::~ServiceContainer(this_00);
      operator_delete(this_00);
    }
  }
  std::
  _List_base<dice::matchmaking::ServiceContainer*,std::allocator<dice::matchmaking::ServiceContainer*>>
  ::clear((_List_base<dice::matchmaking::ServiceContainer*,std::allocator<dice::matchmaking::ServiceContainer*>>
           *)(this + 0x10));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x10),0xc);
  iVar5 = *(int *)(this + 0xc);
  LOCK();
  piVar1 = (int *)(iVar5 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar5 + -0xc));
  }
  iVar5 = *(int *)(this + 8);
  LOCK();
  piVar1 = (int *)(iVar5 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar5 + -0xc));
  }
  operator_delete(this);
  return;
}

