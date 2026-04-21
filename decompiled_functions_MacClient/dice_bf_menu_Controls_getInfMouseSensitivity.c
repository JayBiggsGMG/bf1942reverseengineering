/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::getInfMouseSensitivity
 * Entry: 0048bd8c
 * Naming: semantic
 */


/* dice::bf::menu::Controls::getInfMouseSensitivity() */

double __thiscall dice::bf::menu::Controls::getInfMouseSensitivity(Controls *this)

{
  return (double)*(float *)(*(int *)(this + 0x10) + 0xc);
}


