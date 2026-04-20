/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::getAirMouseSensitivity
 * Entry: 0048bcbc
 * Naming: semantic
 */


/* dice::bf::menu::Controls::getAirMouseSensitivity() */

double __thiscall dice::bf::menu::Controls::getAirMouseSensitivity(Controls *this)

{
  return (double)*(float *)(*(int *)(this + 0xc) + 0xc);
}


