/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileReal::getSpeed
 * Entry: 008dd344
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileReal::getSpeed() */

void __thiscall dice::bf::ai::IPIMobileReal::getSpeed(IPIMobileReal *this)

{
  AIObjectMobile *this_00;
  
  this_00 = (AIObjectMobile *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),2);
  AIObjectMobile::getSpeed(this_00);
  return;
}


