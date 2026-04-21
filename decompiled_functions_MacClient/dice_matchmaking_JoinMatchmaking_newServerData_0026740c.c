/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::JoinMatchmaking::newServerData
 * Entry: 0026740c
 * Naming: semantic
 */


/* dice::matchmaking::JoinMatchmaking::newServerData(dice::matchmaking::ServerData*, unsigned int,
   __bool8) */

void __thiscall
dice::matchmaking::JoinMatchmaking::newServerData
          (JoinMatchmaking *this,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  if (*(code **)(this + 0x40) != (code *)0x0) {
    (**(code **)(this + 0x40))(param_2,param_3,param_4,*(undefined4 *)(this + 0x3c));
  }
  return;
}


