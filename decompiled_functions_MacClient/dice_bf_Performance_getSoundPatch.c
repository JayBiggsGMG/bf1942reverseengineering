/*
 * Program: Battlefield 1942
 * Function: dice::bf::Performance::getSoundPatch
 * Entry: 003c9dd4
 * Naming: semantic
 */


/* dice::bf::Performance::getSoundPatch(unsigned int) */

undefined4 __thiscall dice::bf::Performance::getSoundPatch(Performance *this,uint param_1)

{
  if (param_1 < *(uint *)(this + 8)) {
    return *(undefined4 *)(*(int *)(this + 4) + param_1 * 4);
  }
  return 0;
}


