// Original: startGlobalTimer
// Cleaned: startGlobalTimer
// Address: 0x08376BC0


/* dice::ref2::Profiler::startGlobalTimer() */

void __thiscall dice::ref2::Profiler::startGlobalTimer(Profiler *this)

{
  Profiler PVar1;
  int iVar2;
  int iVar3;
  timeval local_164;
  int local_15c [4];
  int local_14c;
  
  PVar1 = this[0xcc9];
  if ((this[0xcc8] != PVar1) && (PVar1 != (Profiler)0x0)) {
    clearTimers(this);
    PVar1 = this[0xcc9];
  }
  this[0xcc8] = PVar1;
  if (PVar1 != (Profiler)0x0) {
    *(undefined4 *)(this + *(int *)(this + 0xcc0) * 4 + 0xc80) = 0;
    gettimeofday(&local_164,(__timezone_ptr_t)0x0);
    iVar3 = local_164.tv_sec >> 0x1f;
    iVar2 = ((iVar3 << 5 | (uint)local_164.tv_sec >> 0x1b) - iVar3) -
            (uint)((uint)(local_164.tv_sec * 0x20) < (uint)local_164.tv_sec);
    *(__time_t *)this = local_164.tv_sec * 1000000 + local_164.tv_usec;
    *(uint *)(this + 4) =
         ((((((iVar2 * 0x40 | (uint)(local_164.tv_sec * 0x1f) >> 0x1a) - iVar2) -
            (uint)((uint)(local_164.tv_sec * 0x7c0) < (uint)(local_164.tv_sec * 0x1f))) * 8 |
           (uint)(local_164.tv_sec * 0x7a1) >> 0x1d) + iVar3 +
          (uint)CARRY4(local_164.tv_sec * 0x3d08,local_164.tv_sec)) * 0x40 |
         (uint)(local_164.tv_sec * 0x3d09) >> 0x1a) + (local_164.tv_usec >> 0x1f) +
         (uint)CARRY4(local_164.tv_sec * 1000000,local_164.tv_usec);
    *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
    *(undefined4 *)(this + 0xcd8) = 0;
    *(undefined4 *)(this + 0xcdc) = 0;
    *(undefined4 *)(this + 0xce0) = 0;
    *(undefined4 *)(this + 0xce4) = 0;
    local_15c[0] = *(int *)(*(int *)(this + 0xd18) + 8);
    local_14c = *(int *)(this + 0xd18);
    if (local_15c[0] != local_14c) {
      do {
        *(undefined4 *)(local_15c[0] + 0x1c) = 0;
        *(undefined4 *)(local_15c[0] + 0x20) = 0;
        *(undefined4 *)(local_15c[0] + 0x24) = 0;
        *(undefined4 *)(local_15c[0] + 0x28) = 0;
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
        local_14c = *(int *)(this + 0xd18);
      } while (local_15c[0] != local_14c);
    }
  }
  return;
}

