/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyLanJoin::newServerData
 * Entry: 0026b3c8
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyLanJoin::newServerData(dice::matchmaking::ServerData*,
   unsigned int, __bool8) */

void __thiscall
dice::matchmaking::gamespy::GameSpyLanJoin::newServerData
          (GameSpyLanJoin *this,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  JoinMatchmaking::newServerData(*(JoinMatchmaking **)(this + 0xc),param_2,param_3,param_4);
  return;
}


