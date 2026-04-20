/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::PlayerLODStats::PlayerLODStats
 * Entry: 00736484
 * Naming: semantic
 */


/* dice::bf::ai::PlayerLODStats::PlayerLODStats(dice::bf::ai::AIPlayer*) */

void __thiscall dice::bf::ai::PlayerLODStats::PlayerLODStats(PlayerLODStats *this,AIPlayer *param_1)

{
  *(AIPlayer **)(this + 0xc) = param_1;
  *(float *)(this + 0x10) = 0.0;
  *(float *)this = 0.0;
  *(float *)(this + 4) = 0.0;
  *(float *)(this + 8) = 0.0;
  return;
}


