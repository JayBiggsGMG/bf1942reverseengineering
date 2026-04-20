/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::isRenderStatsEnabled
 * Entry: 0072fd44
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::isRenderStatsEnabled() const */

uint __thiscall dice::bf::ai::AIMain::isRenderStatsEnabled(AIMain *this)

{
  return ((uint)(byte)((*(float *)(this + 8) - *(float *)(this + 0xcc) < 1.0) << 3) << 0x1c) >> 0x1f
  ;
}


