// Original: getObjects
// Cleaned: getObjects
// Address: 0x081AC410


/* dice::ref2::world::QuadTreeCuller::getObjects(dice::ref2::Frustum const&, std::vector<unsigned
   int, std::allocator<unsigned int> >&, std::vector<unsigned int, std::allocator<unsigned int> >&,
   dice::ref2::world::ObjectPredicator*) */

void __thiscall
dice::ref2::world::QuadTreeCuller::getObjects
          (QuadTreeCuller *this,Frustum *param_1,vector *param_2,vector *param_3,
          ObjectPredicator *param_4)

{
  uint uVar1;
  int iVar2;
  Frustum *pFVar3;
  BaseMatrix4 *pBVar4;
  Frustum local_24c [480];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  BaseMatrix4 local_5c [16];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  if (*(int *)(this + 0x6c) != 0) {
    quadTreeCuller_nObjectsAdded = 0;
    quadTreeCuller_nObjectsCompletelyInside = 0;
    *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
    *(vector **)(this + 0x20) = param_2;
    *(vector **)(this + 0x24) = param_3;
    *(ObjectPredicator **)(this + 0x28) = param_4;
    pFVar3 = param_1 + 0xcc;
    pBVar4 = local_5c;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pBVar4 = *(undefined4 *)pFVar3;
      pFVar3 = pFVar3 + 4;
      pBVar4 = pBVar4 + 4;
    }
    local_68 = 0x3f800000;
    local_6c = 0;
    local_64 = 0;
    local_4c = 0;
    local_48 = 0x3f800000;
    local_44 = 0;
    orthoNormalize<float>(local_5c);
    pFVar3 = local_24c;
    for (iVar2 = 0x75; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pFVar3 = *(undefined4 *)param_1;
      param_1 = param_1 + 4;
      pFVar3 = pFVar3 + 4;
    }
    Frustum::transform(local_24c,(Mat4 *)local_5c);
    *(Frustum **)(this + 0x2c) = local_24c;
    if ((param_4 == (ObjectPredicator *)0x0) ||
       (uVar1 = (**(code **)(*(int *)param_4 + 4))(param_4), (uVar1 & 2) != 0)) {
      getFrustumVisibleObjects(this,*(Node **)(this + 0x6c));
    }
    else {
      getFrustumObjects(this,*(Node **)(this + 0x6c));
    }
    quadTreeCuller_nObjectsCompletelyInside =
         quadTreeCuller_nObjectsCompletelyInside +
         ((*(int **)(this + 0x24))[1] - **(int **)(this + 0x24) >> 2);
    quadTreeCuller_nObjectsAdded =
         quadTreeCuller_nObjectsAdded + ((*(int **)(this + 0x20))[1] - **(int **)(this + 0x20) >> 2)
    ;
    return;
  }
  return;
}

