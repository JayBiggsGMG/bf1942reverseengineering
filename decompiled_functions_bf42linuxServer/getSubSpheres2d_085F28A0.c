// Original: getSubSpheres2d
// Cleaned: getSubSpheres2d
// Address: 0x085F28A0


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

