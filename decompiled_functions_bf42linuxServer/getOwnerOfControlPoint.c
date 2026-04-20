// Original: getOwnerOfControlPoint
// Cleaned: getOwnerOfControlPoint
// Address: 0x085EC380


/* dice::bf::ai::BFEnvironment::getOwnerOfControlPoint(int) */

undefined4 __thiscall
dice::bf::ai::BFEnvironment::getOwnerOfControlPoint(BFEnvironment *this,int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*ref2::world::objectManager + 0x7c))(ref2::world::objectManager);
  return *(undefined4 *)(*(int *)(param_1 * 4 + *piVar1) + 0x174);
}

