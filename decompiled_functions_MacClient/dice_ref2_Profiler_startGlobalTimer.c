/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::startGlobalTimer
 * Entry: 003a1ff0
 * Naming: semantic
 */


/* dice::ref2::Profiler::startGlobalTimer() */

void __thiscall dice::ref2::Profiler::startGlobalTimer(Profiler *this)

{
  int iVar1;
  bool bVar2;
  Profiler *local_20 [2];
  int local_18;
  uint local_14;
  
  if ((this[0x14c8] != this[0x14c9]) && (this[0x14c9] != (Profiler)0x0)) {
    clearTimers(this);
  }
  this[0x14c8] = this[0x14c9];
  if (this[0x14c9] != (Profiler)0x0) {
    *(undefined4 *)(this + *(int *)(this + 0x14c0) * 4 + 0x1480) = 0;
    _QueryPerformanceCounter(&local_18);
    iVar1 = perfCounter;
    bVar2 = local_14 < DAT_00a5e3dc;
    *(uint *)(this + 4) = local_14 - DAT_00a5e3dc;
    *(uint *)this = local_18 - (iVar1 + (uint)bVar2);
    *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
    *(undefined4 *)(this + 0x14e4) = 0;
    *(undefined4 *)(this + 0x14e0) = 0;
    *(undefined4 *)(this + 0x14ec) = 0;
    *(undefined4 *)(this + 0x14e8) = 0;
    local_20[0] = *(Profiler **)(this + 0x1528);
    while (local_20[0] != this + 0x1524) {
      *(undefined4 *)(local_20[0] + 0x24) = 0;
      *(undefined4 *)(local_20[0] + 0x20) = 0;
      *(undefined4 *)(local_20[0] + 0x2c) = 0;
      *(undefined4 *)(local_20[0] + 0x28) = 0;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)local_20);
    }
  }
  return;
}


