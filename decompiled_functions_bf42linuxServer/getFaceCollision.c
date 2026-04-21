// Original: getFaceCollision
// Cleaned: getFaceCollision
// Address: 0x0825DE90


/* dice::ref2::world::PointResponsePhysics::getFaceCollision(unsigned char) */

int dice::ref2::world::PointResponsePhysics::getFaceCollision(uchar param_1)

{
  ICompositeObject *pIVar1;
  int iVar2;
  ICompositeObject *pIVar3;
  undefined3 in_stack_00000005;
  
  if (*(char *)((int)_param_1 + 0x71) == '\0') goto LAB_0825de9e;
  pIVar1 = (ICompositeObject *)(**(code **)(*_param_1 + 0x10))(_param_1);
  pIVar3 = *(ICompositeObject **)(pIVar1 + 0x5c);
  if (*(ICompositeObject **)(pIVar1 + 0x5c) == (ICompositeObject *)0x0) {
    pIVar1 = (ICompositeObject *)
             findLodGeometry(pIVar1,CID_LodObjectTemplate,CID_DistCompareLodSelector,
                             CID_PlayerControlObjectTemplate);
    pIVar3 = pIVar1;
    if (pIVar1 != (ICompositeObject *)0x0) goto LAB_0825debb;
    _param_1[0x1e] = 0;
  }
  else {
LAB_0825debb:
    iVar2 = (**(code **)(*(int *)pIVar3 + 8))(pIVar3,geom::IID_IVectorCollider,pIVar1,pIVar1);
    _param_1[0x1e] = iVar2;
  }
  *(undefined1 *)((int)_param_1 + 0x71) = 0;
LAB_0825de9e:
  return _param_1[0x1e];
}

