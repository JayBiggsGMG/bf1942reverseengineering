/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getViewDistance
 * Entry: 005ddb18
 * Naming: semantic
 */


/* dice::bf::Setup::getViewDistance() */

double __thiscall dice::bf::Setup::getViewDistance(Setup *this)

{
  return (double)*(float *)(*(int *)(this + 0x21c) + 0xa0);
}


