/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::applyFovModifier
 * Entry: 000cd4bc
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::applyFovModifier(float) */

void __thiscall dice::ref2::world::BFSoldier::applyFovModifier(BFSoldier *this,float param_1)

{
  float fVar1;
  ICompositeObject *pIVar2;
  int iVar3;
  double dVar4;
  
  fVar1 = -1.0;
  if (this[0x278] != (BFSoldier)0x0) {
    fVar1 = *(float *)(*(int *)(this + 0x4c) + 0x1e0) * param_1;
  }
  dVar4 = (double)fVar1;
  for (pIVar2 = (ICompositeObject *)(**(code **)(*(int *)this + 0x74))();
      pIVar2 != (ICompositeObject *)0x0; pIVar2 = *(ICompositeObject **)(pIVar2 + 0x54)) {
    iVar3 = (**(code **)(**(int **)(pIVar2 + 0x4c) + 0xc))();
    if ((iVar3 != 0x94a3) &&
       (iVar3 = (**(code **)(**(int **)(pIVar2 + 0x4c) + 0xc))(), iVar3 != 0x94bc)) {
      setFirstPersonFov(pIVar2,(float)dVar4);
    }
  }
  return;
}


