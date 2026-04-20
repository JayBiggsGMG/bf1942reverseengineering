// Original: getFaceCollision
// Cleaned: getFaceCollision
// Address: 0x0825F7A0


/* dice::ref2::world::ResponsePhysics::getFaceCollision(unsigned char) */

undefined4 __thiscall
dice::ref2::world::ResponsePhysics::getFaceCollision(ResponsePhysics *this,uchar param_1)

{
  ICompositeObject *pIVar1;
  int *piVar2;
  undefined4 uVar3;
  
  (**(code **)(*(int *)this + 0x5c))(this,param_1);
  if (this[0xd9] == (ResponsePhysics)0x0) goto LAB_0825f7c2;
  pIVar1 = (ICompositeObject *)(**(code **)(*(int *)this + 0x10))(this);
  piVar2 = (int *)(**(code **)(*(int *)pIVar1 + 0x28))
                            (pIVar1,geom::IID_IGeometry,geom::IID_IGeometry);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)findLodGeometry(pIVar1,CID_LodObjectTemplate,CID_DistCompareLodSelector,
                                    CID_PlayerControlObjectTemplate);
    if (piVar2 != (int *)0x0) goto LAB_0825f7fb;
    *(undefined4 *)(this + 0xe0) = 0;
  }
  else {
LAB_0825f7fb:
    uVar3 = (**(code **)(*piVar2 + 8))(piVar2,geom::IID_IVectorCollider,pIVar1,pIVar1);
    *(undefined4 *)(this + 0xe0) = uVar3;
  }
  this[0xd9] = (ResponsePhysics)0x0;
LAB_0825f7c2:
  return *(undefined4 *)(this + 0xe0);
}

