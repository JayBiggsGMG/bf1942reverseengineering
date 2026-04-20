/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPlayer::removePlayerFromGame
 * Entry: 0066fecc
 * Naming: semantic
 */


/* dice::bf::ai::AIPlayer::removePlayerFromGame() */

void __thiscall dice::bf::ai::AIPlayer::removePlayerFromGame(AIPlayer *this)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*game + 8))(game,0x1d4c1);
  (**(code **)(*game + 0x70))(game,*(undefined4 *)this,0);
  (**(code **)(*game + 0x54))(game,*(undefined4 *)(*(int *)this + 0x84));
  (**(code **)(*piVar1 + 0x18c))(piVar1,*(undefined4 *)this);
  return;
}


