// Original: getNumberOfControlPoints
// Cleaned: getNumberOfControlPoints
// Address: 0x085EBFF0


/* dice::bf::ai::BFEnvironment::getNumberOfControlPoints(int) */

int __thiscall
dice::bf::ai::BFEnvironment::getNumberOfControlPoints(BFEnvironment *this,int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar1 = (undefined4 *)
           (**(code **)(*ref2::world::objectManager + 0x7c))(ref2::world::objectManager);
  piVar2 = (int *)*puVar1;
  while( true ) {
    iVar3 = (**(code **)(*ref2::world::objectManager + 0x7c))(ref2::world::objectManager);
    if (piVar2 == *(int **)(iVar3 + 4)) break;
    if (*(int *)(*piVar2 + 0x174) == param_1) {
      iVar4 = iVar4 + 1;
    }
    piVar2 = piVar2 + 1;
  }
  return iVar4;
}

