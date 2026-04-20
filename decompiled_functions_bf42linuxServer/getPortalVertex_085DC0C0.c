// Original: getPortalVertex
// Cleaned: getPortalVertex
// Address: 0x085DC0C0


/* dice::bf::ai::AIObjectCover::getPortalVertex(unsigned int, unsigned int) const */

void __thiscall
dice::bf::ai::AIObjectCover::getPortalVertex(AIObjectCover *this,uint param_1,uint param_2)

{
  world *this_00;
  int *piVar1;
  IObject **in_stack_fffffeac;
  
  this_00 = (world *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar1 = (int *)ref2::world::getPortalMesh(this_00,(IObject *)0x0,in_stack_fffffeac);
  (**(code **)(*piVar1 + 0x18))(piVar1,param_1,param_2);
  return;
}

