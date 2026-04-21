// Original: unSubscribeSectorEvents
// Cleaned: unSubscribeSectorEvents
// Address: 0x08243060


/* dice::ref2::world::PortalManager::unSubscribeSectorEvents(dice::ref2::world::PortalEventType,
   dice::ref2::world::IObject*, dice::ref2::world::IPortalEventCallback*) */

bool __thiscall
dice::ref2::world::PortalManager::unSubscribeSectorEvents
          (undefined4 this,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_3 + 0x28))(param_3,IID_ISector,IID_ISector);
  if (iVar1 != 0) {
    Sector::unSubscribeEvents(iVar1,param_2,param_4,0);
  }
  return iVar1 != 0;
}

