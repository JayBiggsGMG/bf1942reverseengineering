/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SkirmishMenu::setYTextOffset
 * Entry: 004ca84c
 * Naming: semantic
 */


/* dice::bf::menu::SkirmishMenu::setYTextOffset(int) */

void __thiscall dice::bf::menu::SkirmishMenu::setYTextOffset(SkirmishMenu *this,int param_1)

{
  *(float *)(*(int *)(this + 0x54) + 0x20) =
       (float)((double)CONCAT44(0x43300000,param_1 ^ 0x80000000) - 4503601774854144.0);
  return;
}


