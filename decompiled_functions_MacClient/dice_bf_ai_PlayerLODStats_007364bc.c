/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PlayerLODStats::PlayerLODStats
 * Entry: 007364bc
 * Naming: semantic
 */


/* dice::bf::ai::PlayerLODStats::PlayerLODStats(dice::bf::ai::PlayerLODStats const&) */

void __thiscall
dice::bf::ai::PlayerLODStats::PlayerLODStats(PlayerLODStats *this,PlayerLODStats *param_1)

{
  int iVar1;
  undefined4 uVar2;
  AIPlayer *this_00;
  BFPlayer *pBVar3;
  
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = uVar2;
  if (iVar1 == 0) {
    this_00 = (AIPlayer *)0x0;
  }
  else {
    this_00 = operator_new(4);
    if (this_00 != (AIPlayer *)0x0) {
      pBVar3 = (BFPlayer *)AIPlayer::getBFPlayer(*(AIPlayer **)(param_1 + 0xc));
      AIPlayer::AIPlayer(this_00,pBVar3);
    }
  }
  *(AIPlayer **)(this + 0xc) = this_00;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  return;
}


