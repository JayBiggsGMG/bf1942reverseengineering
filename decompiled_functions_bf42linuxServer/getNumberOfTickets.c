// Original: getNumberOfTickets
// Cleaned: getNumberOfTickets
// Address: 0x08067490


/* dice::bf::Game::getNumberOfTickets(unsigned int) */

undefined4 __thiscall dice::bf::Game::getNumberOfTickets(Game *this,uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 - 1 < 2) {
    uVar1 = *(undefined4 *)(this + param_1 * 4 + 0xc0);
  }
  return uVar1;
}

