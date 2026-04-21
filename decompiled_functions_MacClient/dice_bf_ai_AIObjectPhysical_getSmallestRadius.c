/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPhysical::getSmallestRadius
 * Entry: 0065c6e0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPhysical::getSmallestRadius() const */

double __thiscall dice::bf::ai::AIObjectPhysical::getSmallestRadius(AIObjectPhysical *this)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = IAIEnvironment::instance;
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x10))();
  piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))(piVar2,uVar1);
  iVar3 = (**(code **)(*piVar2 + 0x1c))();
  if (*(char *)(iVar3 + 0x20) != '\0') {
    ref2::LocalBoundingBox::calcRadius();
  }
  return (double)*(float *)(iVar3 + 0x1c);
}


