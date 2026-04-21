/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getOwnerOfControlPoint
 * Entry: 00673d18
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getOwnerOfControlPoint(int) */

undefined4 __thiscall
dice::bf::ai::BFEnvironment::getOwnerOfControlPoint(BFEnvironment *this,int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*ref2::world::objectManager + 0x7c))();
  return *(undefined4 *)(*(int *)(*piVar1 + param_1 * 4) + 0x17c);
}


