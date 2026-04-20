/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalReal::getLocalBoundingBox
 * Entry: 008dd990
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalReal::getLocalBoundingBox() */

void __thiscall dice::bf::ai::IPIPhysicalReal::getLocalBoundingBox(IPIPhysicalReal *this)

{
  AIObjectPhysical *this_00;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  AIObjectPhysical::getLocalBoundingBox(this_00);
  return;
}


