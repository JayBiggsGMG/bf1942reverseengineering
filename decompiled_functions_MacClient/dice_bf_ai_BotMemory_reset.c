/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMemory::reset
 * Entry: 00706714
 * Naming: semantic
 */


/* dice::bf::ai::BotMemory::reset() */

void __thiscall dice::bf::ai::BotMemory::reset(BotMemory *this)

{
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(float *)(this + 8) = 1.0;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)this = 0;
  return;
}


