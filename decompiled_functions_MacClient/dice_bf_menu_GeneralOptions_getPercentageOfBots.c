/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::GeneralOptions::getPercentageOfBots
 * Entry: 004917b0
 * Naming: semantic
 */


/* dice::bf::menu::GeneralOptions::getPercentageOfBots() */

double __thiscall dice::bf::menu::GeneralOptions::getPercentageOfBots(GeneralOptions *this)

{
  uint uVar1;
  
  if (*(int *)(bfMenu + 0x4c8) == 0) {
    uVar1 = *(uint *)(this + 0x34);
  }
  else {
    uVar1 = *(uint *)(this + 0x3c);
  }
  return (double)((float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - 4503601774854144.0) /
                 100.0);
}


