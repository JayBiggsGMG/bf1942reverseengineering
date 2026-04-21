// Original: reset
// Cleaned: reset
// Address: 0x0853AC10


/* dice::bf::ai::BotMemory::reset() */

void __thiscall dice::bf::ai::BotMemory::reset(BotMemory *this)

{
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0x3f800000;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)this = 0;
  return;
}

