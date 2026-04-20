/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectCover::getPortalCount
 * Entry: 0065a758
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectCover::getPortalCount() const */

undefined8 __thiscall dice::bf::ai::AIObjectCover::getPortalCount(AIObjectCover *this)

{
  IObject *pIVar2;
  int *piVar3;
  undefined8 uVar1;
  
  pIVar2 = (IObject *)(**(code **)(**(int **)(this + 4) + 0x10))();
  piVar3 = (int *)ref2::world::getPortalMesh(pIVar2,(IObject **)0x0);
  if (piVar3 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar3 + 0xc))();
  }
  return uVar1;
}


