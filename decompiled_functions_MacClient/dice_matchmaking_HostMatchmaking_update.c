/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::HostMatchmaking::update
 * Entry: 00266494
 * Naming: semantic
 */


/* dice::matchmaking::HostMatchmaking::update() */

void __thiscall dice::matchmaking::HostMatchmaking::update(HostMatchmaking *this)

{
  HostMatchmaking *pHVar1;
  
  for (pHVar1 = *(HostMatchmaking **)(this + 0x28); pHVar1 != this + 0x24;
      pHVar1 = *(HostMatchmaking **)(pHVar1 + 4)) {
    ServiceContainer::update(*(ServiceContainer **)(pHVar1 + 8));
  }
  return;
}


