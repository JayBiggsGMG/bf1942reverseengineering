/*
 * Program: Battlefield 1942
 * Function: dice::bf::Performance::update
 * Entry: 003c9ec8
 * Naming: semantic
 */


/* dice::bf::Performance::update(float) */

void __thiscall dice::bf::Performance::update(Performance *this,float param_1)

{
  undefined4 *puVar1;
  double dVar2;
  
  dVar2 = (double)param_1;
  for (puVar1 = *(undefined4 **)(this + 4);
      puVar1 != (undefined4 *)(*(int *)(this + 4) + *(int *)(this + 8) * 4); puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x14))(dVar2);
  }
  return;
}


