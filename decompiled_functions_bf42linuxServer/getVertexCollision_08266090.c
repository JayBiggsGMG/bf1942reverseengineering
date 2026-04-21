// Original: getVertexCollision
// Cleaned: getVertexCollision
// Address: 0x08266090


/* dice::ref2::world::StaticResponsePhysics::getVertexCollision(unsigned char) */

undefined4 __thiscall
dice::ref2::world::StaticResponsePhysics::getVertexCollision
          (StaticResponsePhysics *this,uchar param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  ICompositeObject *pIVar4;
  undefined4 extraout_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (this[0x20] != (StaticResponsePhysics)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)this + 0x10))(this);
    iVar3 = (**(code **)(*piVar2 + 0x28))(piVar2,geom::IID_IGeometry,geom::IID_ICollisionMesh);
    *(int *)(this + 0x24) = iVar3;
    if (iVar3 == 0) {
      uVar5 = CID_LodObjectTemplate;
      uVar6 = CID_DistCompareLodSelector;
      uVar7 = CID_PlayerControlObjectTemplate;
      piVar2 = (int *)(**(code **)(*(int *)this + 0x10))(this);
      pIVar4 = (ICompositeObject *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject);
      uVar1 = findLodCollisionMesh(pIVar4,uVar5,uVar6,uVar7);
      *(undefined4 *)(this + 0x24) = uVar1;
    }
    this[0x20] = (StaticResponsePhysics)0x0;
  }
  piVar2 = *(int **)(this + 0x24);
  uVar1 = 0;
  if (piVar2 != (int *)0x0) {
    uVar1 = (**(code **)(*piVar2 + 0x14))(piVar2);
    if ((byte)uVar1 != 0) {
      if (param_1 < (byte)uVar1) {
        (**(code **)(**(int **)(this + 0x24) + 0xc))
                  (*(undefined4 *)(this + 0x24),param_1,uVar1,uVar1);
      }
      else {
        (**(code **)(**(int **)(this + 0x24) + 0xc))
                  (*(undefined4 *)(this + 0x24),0,extraout_ECX,extraout_ECX);
      }
    }
    uVar1 = *(undefined4 *)(this + 0x24);
  }
  return uVar1;
}

