/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileReal::getSoundSphereRadius
 * Entry: 008dd44c
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileReal::getSoundSphereRadius() const */

void __thiscall dice::bf::ai::IPIMobileReal::getSoundSphereRadius(IPIMobileReal *this)

{
  AIObjectMobile *this_00;
  
  this_00 = (AIObjectMobile *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),2);
  AIObjectMobile::getSoundSphereRadius(this_00);
  return;
}


