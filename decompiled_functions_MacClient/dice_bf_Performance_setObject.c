/*
 * Program: Battlefield 1942
 * Function: dice::bf::Performance::setObject
 * Entry: 003ca188
 * Naming: semantic
 */


/* dice::bf::Performance::setObject(dice::ref2::world::IObject*) */

void __thiscall dice::bf::Performance::setObject(Performance *this,IObject *param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 4);
      puVar1 != (undefined4 *)(*(int *)(this + 4) + *(int *)(this + 8) * 4); puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1,param_1);
  }
  return;
}


