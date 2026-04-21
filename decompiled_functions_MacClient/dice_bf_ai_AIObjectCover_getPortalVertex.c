/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectCover::getPortalVertex
 * Entry: 0065a808
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectCover::getPortalVertex(unsigned int, unsigned int) const */

void __thiscall
dice::bf::ai::AIObjectCover::getPortalVertex(AIObjectCover *this,uint param_1,uint param_2)

{
  IObject *pIVar1;
  int *piVar2;
  
  pIVar1 = (IObject *)(**(code **)(**(int **)(this + 4) + 0x10))();
  piVar2 = (int *)ref2::world::getPortalMesh(pIVar1,(IObject **)0x0);
  (**(code **)(*piVar2 + 0x18))(piVar2,param_1,param_2);
  return;
}


