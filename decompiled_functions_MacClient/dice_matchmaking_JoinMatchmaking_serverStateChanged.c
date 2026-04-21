/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::JoinMatchmaking::serverStateChanged
 * Entry: 00267450
 * Naming: semantic
 */


/* dice::matchmaking::JoinMatchmaking::serverStateChanged(unsigned int) */

void __thiscall
dice::matchmaking::JoinMatchmaking::serverStateChanged(JoinMatchmaking *this,uint param_1)

{
  if (*(code **)(this + 0x44) != (code *)0x0) {
    (**(code **)(this + 0x44))(param_1,*(undefined4 *)(this + 0x3c));
  }
  return;
}


