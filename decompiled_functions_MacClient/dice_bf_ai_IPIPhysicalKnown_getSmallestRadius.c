/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::getSmallestRadius
 * Entry: 008dd5dc
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::getSmallestRadius() const */

void __thiscall dice::bf::ai::IPIPhysicalKnown::getSmallestRadius(IPIPhysicalKnown *this)

{
  AIObjectPhysical *this_00;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  AIObjectPhysical::getSmallestRadius(this_00);
  return;
}


