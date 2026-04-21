/*
 * Program: Battlefield 1942
 * Function: dice::bf::Performance::stop
 * Entry: 003c9e60
 * Naming: semantic
 */


/* dice::bf::Performance::stop() */

void __thiscall dice::bf::Performance::stop(Performance *this)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 4);
      puVar1 != (undefined4 *)(*(int *)(this + 4) + *(int *)(this + 8) * 4); puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x10))();
  }
  return;
}


