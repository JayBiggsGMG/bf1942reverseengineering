// Original: removePlayerFromGame
// Cleaned: removePlayerFromGame
// Address: 0x085E3D80


/* dice::bf::ai::AIPlayer::removePlayerFromGame() */

void __regparm1 dice::bf::ai::AIPlayer::removePlayerFromGame(void)

{
  int *piVar1;
  int *in_stack_00000004;
  
  piVar1 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer);
  (**(code **)(*game + 0x70))(game,*in_stack_00000004,0);
  (**(code **)(*game + 0x54))(game,*(undefined4 *)(*in_stack_00000004 + 0x74));
  (**(code **)(*piVar1 + 0x18c))(piVar1,*in_stack_00000004);
  return;
}

