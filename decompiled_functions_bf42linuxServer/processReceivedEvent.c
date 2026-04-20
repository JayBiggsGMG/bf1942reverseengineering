// Original: processReceivedEvent
// Cleaned: processReceivedEvent
// Address: 0x0814E110


/* dice::bf::PBFragmentManager::processReceivedEvent(dice::bf::PBFragmentEvent*) */

undefined4 __thiscall
dice::bf::PBFragmentManager::processReceivedEvent(PBFragmentManager *this,PBFragmentEvent *param_1)

{
  int iVar1;
  void *__dest;
  
  if (this[4] != (PBFragmentManager)0x0) {
    if (param_1[0xc] != (PBFragmentEvent)0x0) {
      return 0;
    }
    if (this[4] != (PBFragmentManager)0x0) {
      if (*(uint *)(this + 0x10) < (uint)*(ushort *)(param_1 + 0x13) + *(int *)(this + 0x14)) {
        return 0;
      }
      memcpy((void *)(*(int *)(this + 0x14) + *(int *)(this + 8)),param_1 + 0x15,
             (uint)*(ushort *)(param_1 + 0x13));
      *(uint *)(this + 0x14) = *(int *)(this + 0x14) + (uint)*(ushort *)(param_1 + 0x13);
      goto LAB_0814e17e;
    }
  }
  if (param_1[0xc] == (PBFragmentEvent)0x0) {
    return 0;
  }
  this[4] = (PBFragmentManager)0x1;
  __dest = operator_new__((uint)*(ushort *)(param_1 + 0x11));
  *(void **)(this + 8) = __dest;
  memcpy(__dest,param_1 + 0x15,(uint)*(ushort *)(param_1 + 0x13));
  *(uint *)(this + 0x10) = (uint)*(ushort *)(param_1 + 0x11);
  *(uint *)(this + 0x14) = (uint)*(ushort *)(param_1 + 0x13);
LAB_0814e17e:
  if (*(int *)(this + 0x14) == *(int *)(this + 0x10)) {
    this[4] = (PBFragmentManager)0x0;
    iVar1 = (**(code **)(*game + 8))(game,IID_IGameServer,param_1,param_1);
    if (iVar1 != 0) {
      PbSvAddEvent(0xd,*(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x10),
                   *(undefined4 *)(this + 8));
    }
  }
  return 1;
}

