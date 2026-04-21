/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getNumberOfControlPoints
 * Entry: 00673738
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getNumberOfControlPoints(int) */

longlong __thiscall
dice::bf::ai::BFEnvironment::getNumberOfControlPoints(BFEnvironment *this,int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  longlong lVar3;
  int *piVar4;
  
  lVar3 = 0;
  puVar1 = (undefined4 *)(**(code **)(*ref2::world::objectManager + 0x7c))();
  for (piVar4 = (int *)*puVar1; piVar2 = (int *)(**(code **)(*ref2::world::objectManager + 0x7c))(),
      piVar4 != (int *)(*piVar2 + piVar2[1] * 4); piVar4 = piVar4 + 1) {
    if (param_1 == *(int *)(*piVar4 + 0x17c)) {
      lVar3 = lVar3 + 1;
    }
  }
  return lVar3;
}


