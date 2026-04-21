/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::getBoundingBox
 * Entry: 008dd514
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::getBoundingBox() */

void __thiscall dice::bf::ai::IPIPhysicalKnown::getBoundingBox(IPIPhysicalKnown *this)

{
  AIObjectPhysical *this_00;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  AIObjectPhysical::getCurrentBoundingBox(this_00);
  return;
}


