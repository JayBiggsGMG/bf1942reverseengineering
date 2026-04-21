// Original: getOrderList
// Cleaned: getOrderList
// Address: 0x0852CD50


/* dice::bf::ai::BotMain::getOrderList(unsigned char) */

BotMain * __thiscall dice::bf::ai::BotMain::getOrderList(BotMain *this,uchar param_1)

{
  BotMain *pBVar1;
  
  if ((BotMain)param_1 == this[0x8c]) {
    pBVar1 = this + 0x84;
  }
  else {
    pBVar1 = this + 0x88;
  }
  return pBVar1;
}

