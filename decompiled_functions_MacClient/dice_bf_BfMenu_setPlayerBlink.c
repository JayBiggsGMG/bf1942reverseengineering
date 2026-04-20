/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setPlayerBlink
 * Entry: 004210a4
 * Naming: semantic
 */


/* dice::bf::BfMenu::setPlayerBlink(float, float) */

void __thiscall dice::bf::BfMenu::setPlayerBlink(BfMenu *this,float param_1,float param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x4d0);
  *(float *)(iVar1 + 0xf4) = param_1;
  *(float *)(iVar1 + 0xf8) = param_2;
  return;
}


