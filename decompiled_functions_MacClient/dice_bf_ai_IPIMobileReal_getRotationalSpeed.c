/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileReal::getRotationalSpeed
 * Entry: 008dd3e0
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileReal::getRotationalSpeed() */

void __thiscall dice::bf::ai::IPIMobileReal::getRotationalSpeed(IPIMobileReal *this)

{
  AIObjectMobile *this_00;
  
  this_00 = (AIObjectMobile *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),2);
  AIObjectMobile::getRotationalSpeed(this_00);
  return;
}


