// Original: getPortalCount
// Cleaned: getPortalCount
// Address: 0x085DC050


/* dice::bf::ai::AIObjectCover::getPortalCount() const */

undefined4 __thiscall dice::bf::ai::AIObjectCover::getPortalCount(AIObjectCover *this)

{
  world *this_00;
  int *piVar1;
  undefined4 uVar2;
  IObject **in_stack_fffffeac;
  
  this_00 = (world *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar1 = (int *)ref2::world::getPortalMesh(this_00,(IObject *)0x0,in_stack_fffffeac);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  return uVar2;
}

