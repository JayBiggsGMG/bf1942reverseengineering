// Original: stopTimer
// Cleaned: stopTimer
// Address: 0x08377140


/* dice::ref2::Profiler::stopTimer(unsigned int) */

void __thiscall dice::ref2::Profiler::stopTimer(Profiler *this,uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_174;
  uint local_170;
  timeval local_164 [42];
  
  puVar2 = *(uint **)(this + *(int *)(this + 0xcc0) * 4 + 0xc40);
  if (((byte)this[param_1 * 8 + 0x444] & 1) != 0) {
    *(undefined4 *)(this + *(int *)(this + 0xcc0) * 4 + 0xc80) = 0x200;
    gettimeofday(local_164,(__timezone_ptr_t)0x0);
    iVar5 = local_164[0].tv_sec >> 0x1f;
    iVar4 = ((iVar5 << 5 | (uint)local_164[0].tv_sec >> 0x1b) - iVar5) -
            (uint)((uint)(local_164[0].tv_sec * 0x20) < (uint)local_164[0].tv_sec);
    uVar6 = local_164[0].tv_sec * 1000000 + local_164[0].tv_usec;
    uVar3 = *puVar2;
    uVar7 = uVar6 - *puVar2;
    *puVar2 = 0;
    uVar6 = ((((((((iVar4 * 0x40 | (uint)(local_164[0].tv_sec * 0x1f) >> 0x1a) - iVar4) -
                 (uint)((uint)(local_164[0].tv_sec * 0x7c0) < (uint)(local_164[0].tv_sec * 0x1f))) *
                 8 | (uint)(local_164[0].tv_sec * 0x7a1) >> 0x1d) + iVar5 +
               (uint)CARRY4(local_164[0].tv_sec * 0x3d08,local_164[0].tv_sec)) * 0x40 |
              (uint)(local_164[0].tv_sec * 0x3d09) >> 0x1a) + (local_164[0].tv_usec >> 0x1f) +
             (uint)CARRY4(local_164[0].tv_sec * 1000000,local_164[0].tv_usec)) - puVar2[1]) -
            (uint)(uVar6 < uVar3);
    puVar1 = puVar2 + 2;
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + uVar7;
    puVar2[3] = puVar2[3] + uVar6 + (uint)CARRY4(uVar3,uVar7);
    puVar2[1] = 0;
    uVar3 = puVar2[7];
    local_174 = uVar7;
    local_170 = uVar6;
    if ((uVar6 <= uVar3) && ((uVar6 < uVar3 || (uVar7 < puVar2[6])))) {
      local_174 = puVar2[6];
      local_170 = uVar3;
    }
    puVar2[7] = local_170;
    puVar2[6] = local_174;
    uVar3 = puVar2[5];
    if ((uVar3 <= uVar6) && ((uVar6 != uVar3 || (puVar2[4] < uVar7)))) {
      uVar7 = puVar2[4];
      uVar6 = uVar3;
    }
    puVar2[4] = uVar7;
    puVar2[5] = uVar6;
    if (puVar2[0xc] % 0x1e == 0) {
      puVar1 = puVar2 + 8;
      uVar3 = *puVar1;
      *puVar1 = *puVar1 + puVar2[6];
      puVar2[9] = puVar2[9] + puVar2[7] + (uint)CARRY4(uVar3,puVar2[6]);
      puVar1 = puVar2 + 10;
      uVar3 = *puVar1;
      *puVar1 = *puVar1 + uVar7;
      puVar2[0xb] = puVar2[0xb] + uVar6 + (uint)CARRY4(uVar3,uVar7);
      puVar2[4] = 10000000;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
    }
    *(int *)(this + 0xcc0) = *(int *)(this + 0xcc0) + -1;
  }
  return;
}

