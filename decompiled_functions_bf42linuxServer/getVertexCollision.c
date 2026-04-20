// Original: getVertexCollision
// Cleaned: getVertexCollision
// Address: 0x0825DF10


/* dice::ref2::world::PointResponsePhysics::getVertexCollision(unsigned char) */

int dice::ref2::world::PointResponsePhysics::getVertexCollision(uchar param_1)

{
  int *piVar1;
  int iVar2;
  ICompositeObject *pIVar3;
  undefined3 in_stack_00000005;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((char)_param_1[0x1c] != '\0') {
    piVar1 = (int *)(**(code **)(*_param_1 + 0x10))(_param_1);
    iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,geom::IID_IGeometry,geom::IID_ICollisionMesh);
    _param_1[0x1d] = iVar2;
    if (iVar2 == 0) {
      uVar4 = CID_LodObjectTemplate;
      uVar5 = CID_DistCompareLodSelector;
      uVar6 = CID_PlayerControlObjectTemplate;
      piVar1 = (int *)(**(code **)(*_param_1 + 0x10))(_param_1);
      pIVar3 = (ICompositeObject *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject);
      iVar2 = findLodCollisionMesh(pIVar3,uVar4,uVar5,uVar6);
      _param_1[0x1d] = iVar2;
    }
    *(undefined1 *)(_param_1 + 0x1c) = 0;
  }
  return _param_1[0x1d];
}

