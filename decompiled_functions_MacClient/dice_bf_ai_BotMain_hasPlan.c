/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::hasPlan
 * Entry: 006ff664
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::hasPlan() */

ulonglong __thiscall dice::bf::ai::BotMain::hasPlan(BotMain *this)

{
  return (ulonglong)(LZCOUNT((uint)(byte)this[0x14]) << 0x20) >> 0x25;
}


