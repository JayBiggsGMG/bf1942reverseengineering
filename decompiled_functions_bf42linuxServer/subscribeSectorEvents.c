// Original: subscribeSectorEvents
// Cleaned: subscribeSectorEvents
// Address: 0x08243020


/* dice::ref2::world::PortalManager::subscribeSectorEvents(dice::ref2::world::PortalEventType,
   dice::ref2::world::IObject*, dice::ref2::world::IPortalEventCallback*) */

bool __thiscall
dice::ref2::world::PortalManager::subscribeSectorEvents
          (undefined4 this,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = (**(code **)(*param_3 + 0x28))(param_3,IID_ISector,IID_ISector);
  if (iVar1 != 0) {
    Sector::subscribeEvents(iVar1,param_2,param_4,extraout_ECX);
  }
  return iVar1 != 0;
}

