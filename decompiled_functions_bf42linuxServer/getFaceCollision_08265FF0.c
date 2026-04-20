// Original: getFaceCollision
// Cleaned: getFaceCollision
// Address: 0x08265FF0


/* dice::ref2::world::StaticResponsePhysics::getFaceCollision(unsigned char) */

undefined4 __thiscall
dice::ref2::world::StaticResponsePhysics::getFaceCollision
          (StaticResponsePhysics *this,uchar param_1)

{
  ICompositeObject *pIVar1;
  int *piVar2;
  undefined4 uVar3;
  
  (**(code **)(*(int *)this + 0x5c))(this,param_1);
  if (this[0x21] == (StaticResponsePhysics)0x0) goto LAB_0826600f;
  pIVar1 = (ICompositeObject *)(**(code **)(*(int *)this + 0x10))(this);
  piVar2 = (int *)(**(code **)(*(int *)pIVar1 + 0x28))
                            (pIVar1,geom::IID_IGeometry,geom::IID_IGeometry);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)findLodGeometry(pIVar1,CID_LodObjectTemplate,CID_DistCompareLodSelector,
                                    CID_PlayerControlObjectTemplate);
    if (piVar2 != (int *)0x0) goto LAB_0826604b;
    *(undefined4 *)(this + 0x28) = 0;
  }
  else {
LAB_0826604b:
    uVar3 = (**(code **)(*piVar2 + 8))(piVar2,geom::IID_IVectorCollider,pIVar1,pIVar1);
    *(undefined4 *)(this + 0x28) = uVar3;
  }
  this[0x21] = (StaticResponsePhysics)0x0;
LAB_0826600f:
  return *(undefined4 *)(this + 0x28);
}

