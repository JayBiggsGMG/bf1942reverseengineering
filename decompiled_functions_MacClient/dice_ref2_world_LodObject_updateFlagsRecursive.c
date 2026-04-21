/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodObject::updateFlagsRecursive
 * Entry: 0007e574
 * Naming: semantic
 */


/* dice::ref2::world::LodObject::updateFlagsRecursive(unsigned int, unsigned int) */

void __thiscall
dice::ref2::world::LodObject::updateFlagsRecursive(LodObject *this,uint param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  for (puVar2 = *(undefined4 **)(this + 0x114);
      puVar2 != (undefined4 *)(*(int *)(this + 0x114) + *(int *)(this + 0x118) * 4);
      puVar2 = puVar2 + 1) {
    for (piVar1 = (int *)*puVar2; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x15]) {
      (**(code **)(*piVar1 + 0x24))(piVar1,param_1,param_2);
    }
  }
  return;
}


