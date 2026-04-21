// Original: ~HostMatchmaking
// Cleaned: HostMatchmaking
// Address: 0x0810C700


/* dice::matchmaking::HostMatchmaking::~HostMatchmaking() */

void __thiscall dice::matchmaking::HostMatchmaking::~HostMatchmaking(HostMatchmaking *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR__HostMatchmaking_086c5ea8;
  ServerData::~ServerData((ServerData *)(this + 0x1c));
  iVar3 = *(int *)(this + 0x14);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  Matchmaking::~Matchmaking((Matchmaking *)this);
  operator_delete(this);
  return;
}

