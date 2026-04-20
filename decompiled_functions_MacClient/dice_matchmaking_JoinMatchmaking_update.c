/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::JoinMatchmaking::update
 * Entry: 00266ba4
 * Naming: semantic
 */


/* dice::matchmaking::JoinMatchmaking::update() */

void __thiscall dice::matchmaking::JoinMatchmaking::update(JoinMatchmaking *this)

{
  JoinMatchmaking *pJVar1;
  
  for (pJVar1 = *(JoinMatchmaking **)(this + 0x28); pJVar1 != this + 0x24;
      pJVar1 = *(JoinMatchmaking **)(pJVar1 + 4)) {
    ServiceContainer::update(*(ServiceContainer **)(pJVar1 + 8));
  }
  return;
}


