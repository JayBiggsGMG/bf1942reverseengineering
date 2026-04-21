// Original: getCollisionMesh
// Cleaned: getCollisionMesh
// Address: 0x08194620


/* dice::ref2::world::getCollisionMesh(dice::ref2::world::IObject*, dice::ref2::world::IObject**) */

int __thiscall dice::ref2::world::getCollisionMesh(world *this,IObject *param_1,IObject **param_2)

{
  int iVar1;
  ICompositeObject *pIVar2;
  undefined4 extraout_ECX;
  
  iVar1 = (**(code **)(*(int *)this + 0x28))(this,geom::IID_IGeometry,geom::IID_ICollisionMesh);
  if (iVar1 == 0) {
    pIVar2 = (ICompositeObject *)
             (**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,extraout_ECX,extraout_ECX);
    iVar1 = 0;
    if (pIVar2 != (ICompositeObject *)0x0) {
      iVar1 = findLodCollisionMesh
                        (pIVar2,CID_LodObjectTemplate,CID_DistCompareLodSelector,
                         CID_PlayerControlObjectTemplate);
    }
  }
  else if (param_1 != (IObject *)0x0) {
    *(world **)param_1 = this;
  }
  return iVar1;
}

