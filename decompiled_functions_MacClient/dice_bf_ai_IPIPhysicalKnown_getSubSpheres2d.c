/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIPhysicalKnown::getSubSpheres2d
 * Entry: 008dd618
 * Naming: semantic
 */


/* dice::bf::ai::IPIPhysicalKnown::getSubSpheres2d(std::vector<dice::ref2::Pos2,
   std::allocator<dice::ref2::Pos2> >&) const */

void __thiscall
dice::bf::ai::IPIPhysicalKnown::getSubSpheres2d(IPIPhysicalKnown *this,vector *param_1)

{
  AIObjectPhysical *this_00;
  
  this_00 = (AIObjectPhysical *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),1);
  AIObjectPhysical::getSubSpheres2d(this_00,param_1);
  return;
}


