// Original: ~PlayerLODStats
// Cleaned: PlayerLODStats
// Address: 0x0847C440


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

