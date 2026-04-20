/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowManager::gatherGeometries
 * Entry: 0035beb0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0035bef0) */
/* dice::ref2::fx::ShadowManager::gatherGeometries(dice::ref2::world::IObject*,
   dice::ref2::fx::Shadow*) */

void __thiscall
dice::ref2::fx::ShadowManager::gatherGeometries
          (ShadowManager *this,IObject *param_1,Shadow *param_2)

{
  IObject *this_00;
  int iVar2;
  int *piVar3;
  ulonglong uVar1;
  int *piVar4;
  IObject *pIVar5;
  uint local_30;
  IObject *local_28;
  int *local_24;
  
  if (param_1 == (IObject *)0x0) {
    return;
  }
  this_00 = (IObject *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  if (this_00 == (IObject *)0x0) {
    return;
  }
  if (((*(uint *)(param_1 + 4) & 1) != 0) || ((*(uint *)(param_1 + 4) & 0x80) == 0)) {
    gatherGeometries(this,*(IObject **)(this_00 + 0x54),param_2);
    return;
  }
  iVar2 = (**(code **)(*(int *)param_1 + 0x20))(param_1,0x492fe0fe,0x1f246123);
  if (iVar2 != 0) {
    (**(code **)(*(int *)param_1 + 0x24))(param_1,0x80000,0);
    (**(code **)(*(int *)param_1 + 0x40))(param_1);
    param_2[0x29] = (Shadow)0x1;
  }
  piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x20))(param_1,0x492fe0fe,0x492fe0fe);
  if (piVar3 == (int *)0x0) {
    if (this_00 == (IObject *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      uVar1 = world::IObject::getFlags(this_00);
      if ((uVar1 & 0x1000000) == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*(int *)this_00 + 0x74))(this_00);
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0xc4e0);
        if (piVar3 != (int *)0x0) {
          world::LodObject::m_forceHighestLod = 1;
          pIVar5 = (IObject *)(**(code **)(*piVar3 + 0x28))();
          piVar3 = (int *)world::IObject::getGeometry(pIVar5);
          world::LodObject::m_forceHighestLod = 0;
          if (piVar3 != (int *)0x0) goto LAB_0035c0ec;
        }
        piVar3 = (int *)world::findChildOfLodSelectorCID
                                  ((ICompositeObject *)this_00,(uint)5.33264e-41,(uint)5.33404e-41,
                                   (uint)7.05834e-41);
        if (piVar3 != (int *)0x0) {
          world::LodObject::m_forceHighestLod = 1;
          pIVar5 = (IObject *)(**(code **)(*piVar3 + 0x28))(piVar3);
          piVar3 = (int *)world::IObject::getGeometry(pIVar5);
          world::LodObject::m_forceHighestLod = 0;
          if (piVar3 != (int *)0x0) goto LAB_0035c0ec;
        }
        piVar3 = (int *)0x0;
      }
    }
  }
LAB_0035c0ec:
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar3 + 0x18))(piVar3);
    iVar2 = (**(code **)(*piVar4 + 0xc))();
    if (iVar2 != -0x6158e2a2) {
      local_30 = local_30 & 0xffffff;
      local_28 = param_1;
      local_24 = piVar3;
      std::
      __vec_deleter<dice::ref2::fx::Shadow::ShadowObject,std::allocator<dice::ref2::fx::Shadow::ShadowObject>>
      ::push_back((longlong)(int)param_2 + 0x38,&local_28,local_30);
    }
  }
  pIVar5 = (IObject *)(**(code **)(*(int *)this_00 + 0x74))(this_00);
  gatherGeometries(this,pIVar5,param_2);
  gatherGeometries(this,*(IObject **)(this_00 + 0x54),param_2);
  return;
}


