/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::setShowSpawnScoreboard
 * Entry: 00454b48
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::setShowSpawnScoreboard(__bool8) */

void __thiscall
dice::bf::menu::Scoreboard::setShowSpawnScoreboard(Scoreboard *this,Scoreboard param_2)

{
  if (this[0x3c] != param_2) {
    (**(code **)(**(int **)(this + 100) + 0x80))(*(int **)(this + 100),0xffffffffffffffff);
    (**(code **)(**(int **)(this + 0x68) + 0x80))(*(int **)(this + 0x68),0xffffffffffffffff);
    *(undefined4 *)(this + 0x4c) = 0xffffffff;
  }
  this[0x3c] = param_2;
  return;
}


