/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::getMaterial
 * Entry: 008dd82c
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::getMaterial() const */

void __thiscall dice::bf::ai::IPIPhysicalKnown::getMaterial(IPIPhysicalKnown *this)

{
  AIObjectPhysical *this_00;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  AIObjectPhysical::getMaterial(this_00);
  return;
}


