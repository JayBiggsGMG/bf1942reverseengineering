/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalReal::isTouchingLand
 * Entry: 008ddc34
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalReal::isTouchingLand(dice::ref2::Vec3&) */

void __thiscall dice::bf::ai::IPIPhysicalReal::isTouchingLand(IPIPhysicalReal *this,Vec3 *param_1)

{
  AIObjectPhysical *this_00;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  AIObjectPhysical::isTouchingLand(this_00,param_1);
  return;
}


