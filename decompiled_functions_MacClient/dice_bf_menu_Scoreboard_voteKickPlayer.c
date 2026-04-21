/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::voteKickPlayer
 * Entry: 00453e78
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::voteKickPlayer() */

undefined8 __thiscall dice::bf::menu::Scoreboard::voteKickPlayer(Scoreboard *this)

{
  char cVar3;
  undefined8 uVar1;
  int *piVar2;
  
  cVar3 = getMousePointerEnabled(this);
  if (cVar3 == '\0') {
    uVar1 = 0;
  }
  else {
    if (*(int *)(this + 0x4c) != -1) {
      piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))
                                (ref2::world::playerManager,*(undefined4 *)(this + 0x4c));
      if ((piVar2 == (int *)0x0) ||
         ((piVar2 != (int *)0x0 && (cVar3 = (**(code **)(*piVar2 + 0x5c))(piVar2), cVar3 != '\0'))))
      {
        return 0;
      }
      piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
      (**(code **)(*piVar2 + 0x44))(piVar2,*(undefined4 *)(this + 0x4c));
    }
    uVar1 = 1;
  }
  return uVar1;
}


