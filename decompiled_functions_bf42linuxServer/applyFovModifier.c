// Original: applyFovModifier
// Cleaned: applyFovModifier
// Address: 0x08274500


/* dice::ref2::world::BFSoldier::applyFovModifier(float) */

void __thiscall dice::ref2::world::BFSoldier::applyFovModifier(BFSoldier *this,float param_1)

{
  ICompositeObject *pIVar1;
  int iVar2;
  float fVar3;
  
  fVar3 = -1.0;
  if (this[0x268] != (BFSoldier)0x0) {
    fVar3 = param_1 * *(float *)(*(int *)(this + 0x4c) + 0x1a0);
  }
  for (pIVar1 = (ICompositeObject *)(**(code **)(*(int *)this + 0x7c))(this);
      pIVar1 != (ICompositeObject *)0x0; pIVar1 = *(ICompositeObject **)(pIVar1 + 0x54)) {
    iVar2 = (**(code **)(**(int **)(pIVar1 + 0x4c) + 0xc))(*(int **)(pIVar1 + 0x4c));
    if ((iVar2 != CID_KitPartTemplate) &&
       (iVar2 = (**(code **)(**(int **)(pIVar1 + 0x4c) + 0xc))(*(int **)(pIVar1 + 0x4c)),
       iVar2 != CID_ActiveKitPartTemplate)) {
      setFirstPersonFov(pIVar1,fVar3);
    }
  }
  return;
}

