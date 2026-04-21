/*
 * Program: Battlefield 1942
 * Function: dice::bf::PBFragmentManager::processReceivedEvent
 * Entry: 004191f0
 * Naming: semantic
 */


/* dice::bf::PBFragmentManager::processReceivedEvent(dice::bf::PBFragmentEvent*) */

undefined8 __thiscall
dice::bf::PBFragmentManager::processReceivedEvent(PBFragmentManager *this,PBFragmentEvent *param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  int iVar3;
  
  if ((this[0xc] == (PBFragmentManager)0x0) || (param_1[0xc] == (PBFragmentEvent)0x0)) {
    if (this[0xc] == (PBFragmentManager)0x0) {
      if (param_1[0xc] == (PBFragmentEvent)0x0) {
        return 0;
      }
      this[0xc] = (PBFragmentManager)0x1;
      pvVar2 = operator_new__((uint)*(ushort *)(param_1 + 0x11));
      *(void **)(this + 0x10) = pvVar2;
      _memcpy(pvVar2,param_1 + 0x15,(uint)*(ushort *)(param_1 + 0x13));
      *(uint *)(this + 0x18) = (uint)*(ushort *)(param_1 + 0x11);
      *(uint *)(this + 0x1c) = (uint)*(ushort *)(param_1 + 0x13);
    }
    else {
      if (*(uint *)(this + 0x18) < *(int *)(this + 0x1c) + (uint)*(ushort *)(param_1 + 0x13)) {
        return 0;
      }
      _memcpy((void *)(*(int *)(this + 0x10) + *(int *)(this + 0x1c)),param_1 + 0x15,
              (uint)*(ushort *)(param_1 + 0x13));
      *(uint *)(this + 0x1c) = *(int *)(this + 0x1c) + (uint)*(ushort *)(param_1 + 0x13);
    }
    if (*(int *)(this + 0x1c) == *(int *)(this + 0x18)) {
      this[0xc] = (PBFragmentManager)0x0;
      iVar3 = (**(code **)(*game + 8))(game,0x1d4c1);
      if (iVar3 == 0) {
        _PbClAddEvent(0xd,*(undefined4 *)(this + 0x18),*(undefined4 *)(this + 0x10));
      }
      else {
        _PbSvAddEvent(0xd,*(undefined4 *)(this + 0x28),*(undefined4 *)(this + 0x18),
                      *(undefined4 *)(this + 0x10));
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


