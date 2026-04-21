/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::getOrderList
 * Entry: 006ff0dc
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::getOrderList(unsigned char) */

longlong __thiscall dice::bf::ai::BotMain::getOrderList(BotMain *this,uchar param_1)

{
  if ((BotMain)param_1 == this[0x9c]) {
    return (longlong)(int)this + 0x84;
  }
  return (longlong)(int)this + 0x90;
}


