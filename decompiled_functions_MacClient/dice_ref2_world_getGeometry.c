/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getGeometry
 * Entry: 001bc1fc
 * Naming: semantic
 */


/* dice::ref2::world::getGeometry(dice::ref2::world::IObject*, dice::ref2::world::IObject**) */

ulonglong dice::ref2::world::getGeometry(IObject *param_1,IObject **param_2)

{
  ulonglong uVar1;
  ICompositeObject *this;
  int *piVar2;
  IObject *pIVar3;
  
  uVar1 = (ulonglong)*(uint *)(param_1 + 0x5c);
  if (uVar1 == 0) {
    this = (ICompositeObject *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
    if (this == (ICompositeObject *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = IObject::getFlags((IObject *)this);
      if ((uVar1 & 0x1000000) == 0) {
        uVar1 = 0;
      }
      else {
        piVar2 = (int *)(**(code **)(*(int *)this + 0x74))(this);
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0xc4e0);
        if (piVar2 != (int *)0x0) {
          LodObject::m_forceHighestLod = 1;
          pIVar3 = (IObject *)(**(code **)(*piVar2 + 0x28))();
          uVar1 = IObject::getGeometry(pIVar3);
          LodObject::m_forceHighestLod = 0;
          if (uVar1 != 0) {
            LodObject::m_forceHighestLod = 0;
            return uVar1;
          }
        }
        piVar2 = (int *)findChildOfLodSelectorCID
                                  (this,(uint)5.33264e-41,(uint)5.33404e-41,(uint)7.05834e-41);
        if (piVar2 != (int *)0x0) {
          LodObject::m_forceHighestLod = 1;
          pIVar3 = (IObject *)(**(code **)(*piVar2 + 0x28))(piVar2);
          uVar1 = IObject::getGeometry(pIVar3);
          LodObject::m_forceHighestLod = 0;
          if ((uVar1 & 0xffffffff) != 0) {
            LodObject::m_forceHighestLod = 0;
            return uVar1;
          }
        }
        uVar1 = 0;
      }
    }
  }
  else if (param_2 != (IObject **)0x0) {
    *param_2 = param_1;
  }
  return uVar1;
}


