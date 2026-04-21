/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalManager::unRegisterSectorObject
 * Entry: 00062fc4
 * Naming: semantic
 */


/* dice::ref2::world::PortalManager::unRegisterSectorObject(dice::ref2::world::IObject*) */

ulong __thiscall
dice::ref2::world::PortalManager::unRegisterSectorObject(PortalManager *this,IObject *param_1)

{
  int *piVar1;
  ulong uVar2;
  IObject *pIStack0000001c;
  
  pIStack0000001c = param_1;
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 0x20))(param_1,0x7b0fc3fd,0x7b0fc3fd);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*(int *)pIStack0000001c + 0x1c))(pIStack0000001c,0x7b0fc3fd,0);
    (**(code **)(*piVar1 + 4))(piVar1);
    uVar2 = std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
            erase_one<void_const*>((void **)(this + 0x18));
  }
  return uVar2;
}


