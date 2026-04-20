/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectCover::getPortalVertexCount
 * Entry: 0065a7b0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectCover::getPortalVertexCount(unsigned int) const */

void __thiscall dice::bf::ai::AIObjectCover::getPortalVertexCount(AIObjectCover *this,uint param_1)

{
  IObject *pIVar1;
  int *piVar2;
  
  pIVar1 = (IObject *)(**(code **)(**(int **)(this + 4) + 0x10))();
  piVar2 = (int *)ref2::world::getPortalMesh(pIVar1,(IObject **)0x0);
  (**(code **)(*piVar2 + 0x10))(piVar2,param_1);
  return;
}


