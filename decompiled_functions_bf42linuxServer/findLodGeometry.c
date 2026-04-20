// Original: findLodGeometry
// Cleaned: findLodGeometry
// Address: 0x081948D0


/* dice::ref2::world::findLodGeometry(dice::ref2::world::ICompositeObject*, unsigned int, unsigned
   int, unsigned int) */

int dice::ref2::world::findLodGeometry
              (ICompositeObject *param_1,uint param_2,uint param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 != (ICompositeObject *)0x0) && (((byte)param_1[7] & 1) != 0)) {
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ILodObject);
    if (piVar1 != (int *)0x0) {
      LodObject::m_forceHighestLod = 1;
      iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
      LodObject::m_forceHighestLod = 0;
      if (*(int *)(iVar2 + 0x5c) != 0) {
        LodObject::m_forceHighestLod = 0;
        return *(int *)(iVar2 + 0x5c);
      }
    }
    piVar1 = (int *)findChildOfLodSelectorCID(param_1,param_2,param_3,param_4);
    if (piVar1 != (int *)0x0) {
      LodObject::m_forceHighestLod = 1;
      iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
      LodObject::m_forceHighestLod = 0;
      if (*(int *)(iVar2 + 0x5c) != 0) {
        LodObject::m_forceHighestLod = 0;
        return *(int *)(iVar2 + 0x5c);
      }
    }
  }
  return 0;
}

