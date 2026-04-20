/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::isOrderedBehaviour
 * Entry: 006ff0fc
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::isOrderedBehaviour(unsigned char) */

ulonglong __thiscall dice::bf::ai::BotMain::isOrderedBehaviour(BotMain *this,uchar param_1)

{
  return (ulonglong)(LZCOUNT((uint)(byte)this[0x9c] - (uint)param_1) << 0x20) >> 0x25;
}


