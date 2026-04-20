// Original: broadcastEvent
// Cleaned: broadcastEvent
// Address: 0x08244F90


/* dice::ref2::world::Sector::broadcastEvent(dice::ref2::world::PortalEvent*) const */

void __thiscall dice::ref2::world::Sector::broadcastEvent(Sector *this,PortalEvent *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_14;
  
  iVar3 = PortalEvent::getType(param_1);
  piVar1 = *(int **)(iVar3 * 4 + *(int *)(this + 0x14));
  if (piVar1 != (int *)0x0) {
    local_14 = *(int *)(*piVar1 + 8);
    if (local_14 != *piVar1) {
      do {
        puVar2 = *(undefined4 **)(local_14 + 0x10);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(puVar2,param_1,local_14,local_14);
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_14);
      } while (local_14 != *piVar1);
    }
  }
  return;
}

