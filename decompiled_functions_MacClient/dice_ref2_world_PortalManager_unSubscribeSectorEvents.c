/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalManager::unSubscribeSectorEvents
 * Entry: 00063c30
 * Naming: semantic
 */


/* dice::ref2::world::PortalManager::unSubscribeSectorEvents(dice::ref2::world::PortalEventType,
   dice::ref2::world::IObject*, dice::ref2::world::IPortalEventCallback*) */

bool __thiscall
dice::ref2::world::PortalManager::unSubscribeSectorEvents
          (undefined8 param_1,undefined8 param_2,int *param_3,undefined8 param_4)

{
  bool bVar1;
  Sector *pSVar2;
  
  _pSVar2 = (Sector *)(**(code **)(*param_3 + 0x20))(param_3,0x7b0fc3fd,0x7b0fc3fd);
  bVar1 = ((ulonglong)_pSVar2 & 0xffffffff) != 0;
  if (bVar1) {
    Sector::unSubscribeEvents(_pSVar2,param_2,param_4);
  }
  return bVar1;
}


