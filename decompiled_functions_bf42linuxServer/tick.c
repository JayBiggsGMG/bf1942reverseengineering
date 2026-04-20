// Original: tick
// Cleaned: tick
// Address: 0x084805F0


/* dice::bf::ai::AIMain::tick(float) */

void __thiscall dice::bf::ai::AIMain::tick(AIMain *this,float param_1)

{
  *(float *)(this + 0xc) = param_1;
  *(float *)(this + 8) = *(float *)(this + 8) + param_1;
  return;
}

