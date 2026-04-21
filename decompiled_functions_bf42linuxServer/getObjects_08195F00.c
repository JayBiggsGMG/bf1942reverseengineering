// Original: getObjects
// Cleaned: getObjects
// Address: 0x08195F00


/* dice::ref2::world::BinTreeCuller::getObjects(dice::ref2::Frustum const&, std::vector<unsigned
   int, std::allocator<unsigned int> >&, std::vector<unsigned int, std::allocator<unsigned int> >&,
   dice::ref2::world::ObjectPredicator*) */

void __thiscall
dice::ref2::world::BinTreeCuller::getObjects
          (BinTreeCuller *this,Frustum *param_1,vector *param_2,vector *param_3,
          ObjectPredicator *param_4)

{
  uint uVar1;
  int iVar2;
  BinTreeCuller *pBVar3;
  Vec3 *pVVar4;
  ObjectPredicator *pOVar5;
  
  if (*(int *)(this + 8) == 0) {
    return;
  }
  *(ObjectPredicator **)(this + 0xc) = param_4;
  pBVar3 = this + 0x50;
  for (iVar2 = 0x75; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pBVar3 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    pBVar3 = pBVar3 + 4;
  }
  pBVar3 = this + 0x4c;
  pVVar4 = (Vec3 *)(this + 0x10);
  pOVar5 = param_4;
  Frustum::calculateBoundingSphere((Frustum *)(this + 0x50),pVVar4,(float *)pBVar3);
  *(vector **)(this + 0x224) = param_2;
  *(vector **)(this + 0x228) = param_3;
  if (param_4 != (ObjectPredicator *)0x0) {
    uVar1 = (**(code **)(*(int *)param_4 + 4))(param_4,pVVar4,pBVar3,pOVar5);
    if ((uVar1 & 2) == 0) {
      getObjectsByFrustum(this,*(Node **)(this + 8));
      return;
    }
  }
  getObjectsByFrustumNonPred(this,*(Node **)(this + 8));
  return;
}

