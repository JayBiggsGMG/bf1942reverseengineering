/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::isDrawEnabled
 * Entry: 0072fd08
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::isDrawEnabled() const */

uint __thiscall dice::bf::ai::AIMain::isDrawEnabled(AIMain *this)

{
  return ((uint)(byte)((*(float *)(this + 8) - *(float *)(this + 200) < 1.0) << 3) << 0x1c) >> 0x1f;
}


