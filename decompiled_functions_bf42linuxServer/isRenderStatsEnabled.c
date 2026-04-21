// Original: isRenderStatsEnabled
// Cleaned: isRenderStatsEnabled
// Address: 0x0847ED10


/* dice::bf::ai::AIMain::isRenderStatsEnabled() const */

bool __thiscall dice::bf::ai::AIMain::isRenderStatsEnabled(AIMain *this)

{
  return *(float *)(this + 8) - *(float *)(this + 0xc4) < 1.0;
}

