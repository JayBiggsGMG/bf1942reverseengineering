// Original: getPortal
// Cleaned: getPortal
// Address: 0x085DC100


/* dice::bf::ai::AIObjectCover::getPortal(unsigned int, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >&) const */

void __thiscall
dice::bf::ai::AIObjectCover::getPortal(AIObjectCover *this,uint param_1,vector *param_2)

{
  world *this_00;
  int *piVar1;
  IObject **in_stack_fffffeac;
  
  this_00 = (world *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar1 = (int *)ref2::world::getPortalMesh(this_00,(IObject *)0x0,in_stack_fffffeac);
  (**(code **)(*piVar1 + 0x14))(piVar1,param_1,param_2);
  return;
}

