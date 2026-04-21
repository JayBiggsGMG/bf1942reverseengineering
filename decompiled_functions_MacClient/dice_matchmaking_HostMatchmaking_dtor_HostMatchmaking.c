/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::HostMatchmaking::~HostMatchmaking
 * Entry: 002663dc
 * Naming: semantic
 */


/* dice::matchmaking::HostMatchmaking::~HostMatchmaking() */

void __thiscall dice::matchmaking::HostMatchmaking::~HostMatchmaking(HostMatchmaking *this)

{
  *(undefined ***)this = &PTR__HostMatchmaking_00919508;
  ServerData::~ServerData((ServerData *)(this + 0x3c));
  std::string::~string((string *)(this + 0x2c));
  Matchmaking::~Matchmaking((Matchmaking *)this);
  return;
}


