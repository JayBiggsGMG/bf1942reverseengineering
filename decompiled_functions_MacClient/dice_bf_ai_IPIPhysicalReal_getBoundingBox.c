/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalReal::getBoundingBox
 * Entry: 008dd954
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalReal::getBoundingBox() */

void __thiscall dice::bf::ai::IPIPhysicalReal::getBoundingBox(IPIPhysicalReal *this)

{
  AIObjectPhysical *this_00;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  AIObjectPhysical::getCurrentBoundingBox(this_00);
  return;
}


