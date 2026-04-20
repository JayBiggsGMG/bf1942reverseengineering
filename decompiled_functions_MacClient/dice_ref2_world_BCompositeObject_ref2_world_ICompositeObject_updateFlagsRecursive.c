/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::updateFlagsRecursive
 * Entry: 0082dfb8
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::updateFlagsRecursive(unsigned
   int, unsigned int) */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::updateFlagsRecursive
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,uint param_1,uint param_2)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(this + 0xe0); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x15]) {
    (**(code **)(*piVar1 + 0x24))(piVar1,param_1,param_2);
  }
  return;
}


