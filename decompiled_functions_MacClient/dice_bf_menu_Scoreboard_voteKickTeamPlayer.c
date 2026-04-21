/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::voteKickTeamPlayer
 * Entry: 00453f60
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::voteKickTeamPlayer() */

undefined8 __thiscall dice::bf::menu::Scoreboard::voteKickTeamPlayer(Scoreboard *this)

{
  char cVar4;
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  
  cVar4 = getMousePointerEnabled(this);
  if (cVar4 == '\0') {
    uVar1 = 0;
  }
  else {
    if (*(int *)(this + 0x4c) != -1) {
      piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x18))
                                (ref2::world::playerManager,*(undefined4 *)(this + 0x4c));
      if ((piVar2 == (int *)0x0) ||
         ((piVar2 != (int *)0x0 && (cVar4 = (**(code **)(*piVar2 + 0x5c))(piVar2), cVar4 != '\0'))))
      {
        return 0;
      }
      if ((piVar2 != (int *)0x0) &&
         (iVar3 = (**(code **)(*ref2::world::playerManager + 0x20))(),
         *(int *)(iVar3 + 0x8c) == piVar2[0x23])) {
        piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c3);
        (**(code **)(*piVar2 + 0x4c))(piVar2,*(undefined4 *)(this + 0x4c));
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}


