/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::Matchmaking::~Matchmaking
 * Entry: 002679f8
 * Naming: semantic
 */


/* dice::matchmaking::Matchmaking::~Matchmaking() */

void __thiscall dice::matchmaking::Matchmaking::~Matchmaking(Matchmaking *this)

{
  Matchmaking *pMVar1;
  ServiceContainer *this_00;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  Matchmaking *local_18 [6];
  
  *(undefined ***)this = &PTR__Matchmaking_00919838;
  for (pMVar1 = *(Matchmaking **)(this + 0x28); pMVar1 != this + 0x24;
      pMVar1 = *(Matchmaking **)(pMVar1 + 4)) {
    this_00 = *(ServiceContainer **)(pMVar1 + 8);
    if (this_00 != (ServiceContainer *)0x0) {
      ServiceContainer::~ServiceContainer(this_00);
      operator_delete(this_00);
    }
  }
  local_18[0] = this + 0x24;
  local_1c = *(undefined4 *)(this + 0x28);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,this + 0x20,&local_1c,local_18);
  std::string::~string((string *)(this + 0x14));
  std::string::~string((string *)(this + 8));
  operator_delete(this);
  return;
}


