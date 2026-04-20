// Original: getPortalVertexCount
// Cleaned: getPortalVertexCount
// Address: 0x085DC090


/* dice::bf::ai::AIObjectCover::getPortalVertexCount(unsigned int) const */

void __thiscall dice::bf::ai::AIObjectCover::getPortalVertexCount(AIObjectCover *this,uint param_1)

{
  world *this_00;
  int *piVar1;
  IObject **in_stack_fffffeac;
  
  this_00 = (world *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar1 = (int *)ref2::world::getPortalMesh(this_00,(IObject *)0x0,in_stack_fffffeac);
  (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  return;
}

