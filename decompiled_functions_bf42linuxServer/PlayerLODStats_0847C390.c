// Original: PlayerLODStats
// Cleaned: PlayerLODStats
// Address: 0x0847C390


/* dice::bf::ai::PlayerLODStats::PlayerLODStats(dice::bf::ai::PlayerLODStats const&) */

void __thiscall
dice::bf::ai::PlayerLODStats::PlayerLODStats(PlayerLODStats *this,PlayerLODStats *param_1)

{
  AIPlayer *this_00;
  BFPlayer *pBVar1;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) == 0) {
    this_00 = (AIPlayer *)0x0;
  }
  else {
    this_00 = operator_new(4);
    pBVar1 = (BFPlayer *)AIPlayer::getBFPlayer(*(AIPlayer **)(param_1 + 0xc));
    AIPlayer::AIPlayer(this_00,pBVar1);
  }
  *(AIPlayer **)(this + 0xc) = this_00;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  return;
}

