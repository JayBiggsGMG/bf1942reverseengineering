/*
 * Program: Battlefield 1942
 * Function: dice::bf::Performance::play
 * Entry: 003c9df8
 * Naming: semantic
 */


/* dice::bf::Performance::play() */

void __thiscall dice::bf::Performance::play(Performance *this)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 4);
      puVar1 != (undefined4 *)(*(int *)(this + 4) + *(int *)(this + 8) * 4); puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0xc))();
  }
  return;
}


