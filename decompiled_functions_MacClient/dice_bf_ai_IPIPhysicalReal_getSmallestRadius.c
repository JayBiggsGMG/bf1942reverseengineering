/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalReal::getSmallestRadius
 * Entry: 008dda5c
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalReal::getSmallestRadius() const */

void __thiscall dice::bf::ai::IPIPhysicalReal::getSmallestRadius(IPIPhysicalReal *this)

{
  AIObjectPhysical *this_00;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  AIObjectPhysical::getSmallestRadius(this_00);
  return;
}


