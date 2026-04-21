// Original: getGeometry
// Cleaned: getGeometry
// Address: 0x08194560


/* dice::ref2::world::getGeometry(dice::ref2::world::IObject*, dice::ref2::world::IObject**) */

void __thiscall dice::ref2::world::getGeometry(world *this,IObject *param_1,IObject **param_2)

{
  ICompositeObject *pIVar1;
  
  if (*(int *)(this + 0x5c) == 0) {
    pIVar1 = (ICompositeObject *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,0,0);
    findLodGeometry(pIVar1,CID_LodObjectTemplate,CID_DistCompareLodSelector,
                    CID_PlayerControlObjectTemplate);
  }
  else if (param_1 != (IObject *)0x0) {
    *(world **)param_1 = this;
  }
  return;
}

