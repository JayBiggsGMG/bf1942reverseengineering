// Original: stopGlobalTimer
// Cleaned: stopGlobalTimer
// Address: 0x08376D40


/* dice::ref2::Profiler::stopGlobalTimer() */

void __thiscall dice::ref2::Profiler::stopGlobalTimer(Profiler *this)

{
  Profiler *pPVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_174;
  uint local_170;
  timeval local_164;
  int local_15c [4];
  int local_14c;
  
  if (this[0xcc8] != (Profiler)0x0) {
    *(undefined4 *)(this + *(int *)(this + 0xcc0) * 4 + 0xc80) = 0x200;
    gettimeofday(&local_164,(__timezone_ptr_t)0x0);
    iVar4 = local_164.tv_sec >> 0x1f;
    iVar3 = ((iVar4 << 5 | (uint)local_164.tv_sec >> 0x1b) - iVar4) -
            (uint)((uint)(local_164.tv_sec * 0x20) < (uint)local_164.tv_sec);
    uVar5 = local_164.tv_sec * 1000000 + local_164.tv_usec;
    uVar2 = *(uint *)this;
    uVar6 = uVar5 - *(int *)this;
    *(undefined4 *)this = 0;
    uVar5 = ((((((((iVar3 * 0x40 | (uint)(local_164.tv_sec * 0x1f) >> 0x1a) - iVar3) -
                 (uint)((uint)(local_164.tv_sec * 0x7c0) < (uint)(local_164.tv_sec * 0x1f))) * 8 |
                (uint)(local_164.tv_sec * 0x7a1) >> 0x1d) + iVar4 +
               (uint)CARRY4(local_164.tv_sec * 0x3d08,local_164.tv_sec)) * 0x40 |
              (uint)(local_164.tv_sec * 0x3d09) >> 0x1a) + (local_164.tv_usec >> 0x1f) +
             (uint)CARRY4(local_164.tv_sec * 1000000,local_164.tv_usec)) - *(int *)(this + 4)) -
            (uint)(uVar5 < uVar2);
    pPVar1 = this + 8;
    uVar2 = *(uint *)pPVar1;
    *(uint *)pPVar1 = *(uint *)pPVar1 + uVar6;
    *(undefined4 *)(this + 4) = 0;
    *(uint *)(this + 0xc) = *(int *)(this + 0xc) + uVar5 + (uint)CARRY4(uVar2,uVar6);
    uVar2 = *(uint *)(this + 0x1c);
    local_174 = uVar6;
    local_170 = uVar5;
    if ((uVar5 <= uVar2) && ((uVar5 < uVar2 || (uVar6 < *(uint *)(this + 0x18))))) {
      local_174 = *(uint *)(this + 0x18);
      local_170 = uVar2;
    }
    *(uint *)(this + 0x1c) = local_170;
    *(uint *)(this + 0x18) = local_174;
    uVar2 = *(uint *)(this + 0x14);
    if ((uVar2 <= uVar5) && ((uVar5 != uVar2 || (*(uint *)(this + 0x10) < uVar6)))) {
      uVar6 = *(uint *)(this + 0x10);
      uVar5 = uVar2;
    }
    *(uint *)(this + 0x10) = uVar6;
    *(uint *)(this + 0x14) = uVar5;
    if (*(uint *)(this + 0x30) % 0x1e == 0) {
      pPVar1 = this + 0x20;
      uVar2 = *(uint *)pPVar1;
      *(uint *)pPVar1 = *(uint *)pPVar1 + *(uint *)(this + 0x18);
      *(uint *)(this + 0x24) =
           *(int *)(this + 0x24) + *(int *)(this + 0x1c) +
           (uint)CARRY4(uVar2,*(uint *)(this + 0x18));
      pPVar1 = this + 0x28;
      uVar2 = *(uint *)pPVar1;
      *(uint *)pPVar1 = *(uint *)pPVar1 + uVar6;
      *(uint *)(this + 0x2c) = *(int *)(this + 0x2c) + uVar5 + (uint)CARRY4(uVar2,uVar6);
      *(undefined4 *)(this + 0x10) = 10000000;
      *(undefined4 *)(this + 0x14) = 0;
      *(undefined4 *)(this + 0x18) = 0;
      *(undefined4 *)(this + 0x1c) = 0;
    }
    *(int *)(this + 0xcc4) = *(int *)(this + 0xcc4) + 1;
    local_15c[0] = *(int *)(*(int *)(this + 0xd18) + 8);
    local_14c = *(int *)(this + 0xd18);
    if (local_15c[0] != local_14c) {
      do {
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_15c);
        local_14c = *(int *)(this + 0xd18);
      } while (local_15c[0] != local_14c);
    }
  }
  return;
}

