// Original: PlayerLODStats
// Cleaned: PlayerLODStats
// Address: 0x0847C2F0


/* dice::bf::ai::PlayerLODStats::PlayerLODStats(dice::bf::ai::AIPlayer*) */

void __thiscall dice::bf::ai::PlayerLODStats::PlayerLODStats(PlayerLODStats *this,AIPlayer *param_1)

{
  *(AIPlayer **)(this + 0xc) = param_1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}

