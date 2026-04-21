/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPart::handleDrop
 * Entry: 000c3bd0
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPart::handleDrop() */

void __thiscall dice::ref2::world::ActiveKitPart::handleDrop(ActiveKitPart *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x100);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0x10))(piVar1,0), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x14))();
  }
  return;
}


