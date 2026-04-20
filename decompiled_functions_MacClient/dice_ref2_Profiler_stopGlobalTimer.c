/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::stopGlobalTimer
 * Entry: 003a20f8
 * Naming: semantic
 */


/* dice::ref2::Profiler::stopGlobalTimer() */

void __thiscall dice::ref2::Profiler::stopGlobalTimer(Profiler *this)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  Profiler *local_20 [2];
  uint local_18;
  uint local_14;
  
  if (this[0x14c8] != (Profiler)0x0) {
    *(undefined4 *)(this + *(int *)(this + 0x14c0) * 4 + 0x1480) = 0x200;
    _QueryPerformanceCounter(&local_18);
    uVar5 = (ulonglong)local_14 - (ulonglong)DAT_00a5e3dc;
    uVar6 = uVar5 - *(uint *)(this + 4);
    uVar1 = *(uint *)(this + 0xc);
    uVar5 = ((ulonglong)local_18 -
            ((ulonglong)perfCounter + (ulonglong)((ulonglong)local_14 < (ulonglong)DAT_00a5e3dc))) -
            ((ulonglong)*(uint *)this + (ulonglong)(uVar5 < *(uint *)(this + 4)));
    uVar3 = (uint)uVar6;
    *(uint *)(this + 0xc) = uVar1 + uVar3;
    *(uint *)(this + 8) = *(int *)(this + 8) + (int)uVar5 + (uint)CARRY8((ulonglong)uVar1,uVar6);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    uVar4 = (ulonglong)*(uint *)(this + 0x1c);
    uVar2 = (ulonglong)*(uint *)(this + 0x18);
    if (uVar2 < uVar5 || uVar2 - uVar5 < (ulonglong)(uVar4 < uVar6)) {
      uVar2 = uVar5;
      uVar4 = uVar6;
    }
    *(int *)(this + 0x1c) = (int)uVar4;
    *(int *)(this + 0x18) = (int)uVar2;
    uVar2 = (ulonglong)*(uint *)(this + 0x10);
    if (uVar2 < uVar5 || uVar2 - uVar5 < (ulonglong)(*(uint *)(this + 0x14) < uVar6)) {
      uVar5 = uVar2;
      uVar3 = *(uint *)(this + 0x14);
    }
    *(uint *)(this + 0x14) = uVar3;
    *(int *)(this + 0x10) = (int)uVar5;
    if ((ulonglong)*(uint *)(this + 0x30) == ((ulonglong)*(uint *)(this + 0x30) / 0x1e) * 0x1e) {
      uVar1 = *(uint *)(this + 0x24);
      *(uint *)(this + 0x24) = uVar1 + *(uint *)(this + 0x1c);
      *(uint *)(this + 0x20) =
           *(int *)(this + 0x20) + *(int *)(this + 0x18) +
           (uint)CARRY8((ulonglong)uVar1,(ulonglong)*(uint *)(this + 0x1c));
      uVar1 = *(uint *)(this + 0x2c);
      *(uint *)(this + 0x2c) = uVar1 + *(uint *)(this + 0x14);
      *(uint *)(this + 0x28) =
           *(int *)(this + 0x28) + *(int *)(this + 0x10) +
           (uint)CARRY8((ulonglong)uVar1,(ulonglong)*(uint *)(this + 0x14));
      *(undefined1 **)(this + 0x14) = &DAT_00989680;
      *(undefined4 *)(this + 0x10) = 0;
      *(undefined4 *)(this + 0x1c) = 0;
      *(undefined4 *)(this + 0x18) = 0;
    }
    *(int *)(this + 0x14c4) = *(int *)(this + 0x14c4) + 1;
    local_20[0] = *(Profiler **)(this + 0x1528);
    while (local_20[0] != this + 0x1524) {
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)local_20);
    }
  }
  return;
}


