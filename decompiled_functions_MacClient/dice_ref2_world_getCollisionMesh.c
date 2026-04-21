/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getCollisionMesh
 * Entry: 001bc580
 * Naming: semantic
 */


/* dice::ref2::world::getCollisionMesh(dice::ref2::world::IObject*, dice::ref2::world::IObject**) */

ulonglong dice::ref2::world::getCollisionMesh(IObject *param_1,IObject **param_2)

{
  ulonglong uVar1;
  ICompositeObject *pIVar2;
  int iVar3;
  int *piVar4;
  IObject *pIVar5;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x20))(param_1,0x492fe0fe,0xd0867dfb);
  if ((uVar1 & 0xffffffff) == 0) {
    pIVar2 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
    if (pIVar2 == (ICompositeObject *)0x0) {
      uVar1 = 0;
    }
    else {
      iVar3 = (**(code **)(*(int *)pIVar2 + 0x74))();
      if (iVar3 == 0) {
        uVar1 = 0;
      }
      else {
        piVar4 = (int *)(**(code **)(*(int *)pIVar2 + 0x74))(pIVar2);
        piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,0xc4e0);
        if (piVar4 != (int *)0x0) {
          LodObject::m_forceHighestLod = 1;
          pIVar5 = (IObject *)(**(code **)(*piVar4 + 0x28))();
          piVar4 = (int *)IObject::getGeometry(pIVar5);
          LodObject::m_forceHighestLod = 0;
          if ((piVar4 != (int *)0x0) &&
             (uVar1 = (**(code **)(*piVar4 + 8))(piVar4,0xd0867dfb), uVar1 != 0)) {
            return uVar1;
          }
        }
        piVar4 = (int *)findChildOfLodSelectorCID
                                  (pIVar2,(uint)5.33264e-41,(uint)5.33404e-41,(uint)7.05834e-41);
        if (piVar4 != (int *)0x0) {
          LodObject::m_forceHighestLod = 1;
          pIVar5 = (IObject *)(**(code **)(*piVar4 + 0x28))(piVar4);
          piVar4 = (int *)IObject::getGeometry(pIVar5);
          LodObject::m_forceHighestLod = 0;
          if ((piVar4 != (int *)0x0) &&
             (uVar1 = (**(code **)(*piVar4 + 8))(piVar4,0xd0867dfb), (uVar1 & 0xffffffff) != 0)) {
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


