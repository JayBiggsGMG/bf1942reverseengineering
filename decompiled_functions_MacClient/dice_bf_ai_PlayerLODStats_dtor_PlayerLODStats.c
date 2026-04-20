/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PlayerLODStats::~PlayerLODStats
 * Entry: 00736558
 * Naming: semantic
 */


/* dice::bf::ai::PlayerLODStats::~PlayerLODStats() */

void __thiscall dice::bf::ai::PlayerLODStats::~PlayerLODStats(PlayerLODStats *this)

{
  AIPlayer *this_00;
  
  this_00 = *(AIPlayer **)(this + 0xc);
  if (this_00 != (AIPlayer *)0x0) {
    AIPlayer::~AIPlayer(this_00);
    operator_delete(this_00);
  }
  return;
}


