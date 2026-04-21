/*
 * Program: Battlefield 1942
 * Function: dice::bf::Performance::attachToListener
 * Entry: 003ca200
 * Naming: semantic
 */


/* dice::bf::Performance::attachToListener(__bool8) */

void __thiscall dice::bf::Performance::attachToListener(Performance *this,undefined1 param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 4);
      puVar1 != (undefined4 *)(*(int *)(this + 4) + *(int *)(this + 8) * 4); puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x30))((int *)*puVar1,param_2);
  }
  return;
}


