// Original: isDrawEnabled
// Cleaned: isDrawEnabled
// Address: 0x0847ECE0


/* dice::bf::ai::AIMain::isDrawEnabled() const */

bool __thiscall dice::bf::ai::AIMain::isDrawEnabled(AIMain *this)

{
  return *(float *)(this + 8) - *(float *)(this + 0xc0) < 1.0;
}

