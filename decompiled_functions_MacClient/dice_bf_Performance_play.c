/*
 * Program: Battlefield 1942
 * Function: dice::bf::Performance::play
 * Entry: 003c9d90
 * Naming: semantic
 */


/* dice::bf::Performance::play(unsigned int) */

void __thiscall dice::bf::Performance::play(Performance *this,uint param_1)

{
  if (param_1 < *(uint *)(this + 8)) {
    (**(code **)(**(int **)(*(int *)(this + 4) + param_1 * 4) + 0xc))();
  }
  return;
}


