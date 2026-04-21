/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::hitFromPos
 * Entry: 00421458
 * Naming: semantic
 */


/* dice::bf::BfMenu::hitFromPos(unsigned char, float) */

void __thiscall dice::bf::BfMenu::hitFromPos(BfMenu *this,uchar param_1,float param_2)

{
  *(float *)(this + 0x2a0) = param_2;
  *(uint *)(this + 0x298) = (uint)param_1;
  return;
}


