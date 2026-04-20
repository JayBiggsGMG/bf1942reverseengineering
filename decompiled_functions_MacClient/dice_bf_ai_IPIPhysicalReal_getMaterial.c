/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalReal::getMaterial
 * Entry: 008ddc80
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalReal::getMaterial() const */

void __thiscall dice::bf::ai::IPIPhysicalReal::getMaterial(IPIPhysicalReal *this)

{
  AIObjectPhysical *this_00;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  AIObjectPhysical::getMaterial(this_00);
  return;
}


