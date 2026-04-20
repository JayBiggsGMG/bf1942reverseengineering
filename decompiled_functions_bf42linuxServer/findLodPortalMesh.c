// Original: findLodPortalMesh
// Cleaned: findLodPortalMesh
// Address: 0x08194A70


/* dice::ref2::world::findLodPortalMesh(dice::ref2::world::ICompositeObject*, unsigned int, unsigned
   int, unsigned int) */

int dice::ref2::world::findLodPortalMesh
              (ICompositeObject *param_1,uint param_2,uint param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = (**(code **)(*(int *)param_1 + 0x7c))(param_1);
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ILodObject);
    if (piVar3 != (int *)0x0) {
      LodObject::m_forceHighestLod = 1;
      iVar2 = (**(code **)(*piVar3 + 0x28))(piVar3);
      piVar1 = *(int **)(iVar2 + 0x5c);
      LodObject::m_forceHighestLod = 0;
      if ((piVar1 != (int *)0x0) &&
         (iVar2 = (**(code **)(*piVar1 + 8))(piVar1,geom::IID_IPortalMesh,piVar3,piVar3), iVar2 != 0
         )) {
        return iVar2;
      }
    }
    piVar3 = (int *)findChildOfLodSelectorCID(param_1,param_2,param_3,param_4);
    if (piVar3 != (int *)0x0) {
      LodObject::m_forceHighestLod = 1;
      iVar2 = (**(code **)(*piVar3 + 0x28))(piVar3);
      piVar1 = *(int **)(iVar2 + 0x5c);
      LodObject::m_forceHighestLod = 0;
      if ((piVar1 != (int *)0x0) &&
         (iVar2 = (**(code **)(*piVar1 + 8))(piVar1,geom::IID_IPortalMesh,piVar3,piVar3), iVar2 != 0
         )) {
        return iVar2;
      }
    }
  }
  return 0;
}

