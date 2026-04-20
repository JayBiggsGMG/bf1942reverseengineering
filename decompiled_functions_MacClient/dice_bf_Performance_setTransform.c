/*
 * Program: Battlefield 1942
 * Function: dice::bf::Performance::setTransform
 * Entry: 003ca110
 * Naming: semantic
 */


/* dice::bf::Performance::setTransform(dice::ref2::Mat4*) */

void __thiscall dice::bf::Performance::setTransform(Performance *this,Mat4 *param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 4);
      puVar1 != (undefined4 *)(*(int *)(this + 4) + *(int *)(this + 8) * 4); puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 0x28))((int *)*puVar1,param_1);
  }
  return;
}


