// Original: unRegisterSectorObject
// Cleaned: unRegisterSectorObject
// Address: 0x082422D0


/* dice::ref2::world::PortalManager::unRegisterSectorObject(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::PortalManager::unRegisterSectorObject(PortalManager *this,IObject *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 0x28))(param_1,IID_ISector,IID_ISector);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*(int *)param_1 + 0x24))(param_1,IID_ISector,0,piVar1);
    (**(code **)(*piVar1 + 4))(piVar1);
    std::
    _Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
    ::erase((IObject **)(this + 0x18));
  }
  return;
}

