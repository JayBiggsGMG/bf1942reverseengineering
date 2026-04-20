/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::getCommonMouseSensitivity
 * Entry: 0048bbec
 * Naming: semantic
 */


/* dice::bf::menu::Controls::getCommonMouseSensitivity() */

double __thiscall dice::bf::menu::Controls::getCommonMouseSensitivity(Controls *this)

{
  return (double)*(float *)(*(int *)(this + 8) + 0xc);
}


