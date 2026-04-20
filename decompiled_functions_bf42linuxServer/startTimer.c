// Original: startTimer
// Cleaned: startTimer
// Address: 0x08376EF0


/* dice::ref2::Profiler::startTimer(unsigned int&, char const*) */

void __thiscall dice::ref2::Profiler::startTimer(Profiler *this,uint *param_1,char *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  Profiler *pPVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  Timer *local_16c;
  timeval local_164;
  undefined1 *local_15c [4];
  allocator local_14c [316];
  
  uVar5 = *param_1;
  iVar3 = *(int *)(this + *(int *)(this + 0xcc0) * 4 + 0xc40);
  if (uVar5 == 0x200) {
    uVar7 = 0;
    uVar2 = 0;
    pPVar4 = this;
    if (*(int *)(this + 0xccc) != 0) {
      do {
        iVar6 = *(int *)(*(int *)(pPVar4 + 0x440) + -0xc);
        if ((iVar6 == 0) && (param_2 == (char *)0x0)) {
LAB_083770f6:
          *param_1 = uVar7;
        }
        else {
          *(undefined1 *)(iVar6 + *(int *)(pPVar4 + 0x440)) = std::string::_Rep::_S_terminal;
          iVar6 = strcmp(*(char **)(pPVar4 + 0x440),param_2);
          if (iVar6 == 0) goto LAB_083770f6;
        }
        uVar7 = uVar7 + 1;
        uVar2 = *(uint *)(this + 0xccc);
        pPVar4 = pPVar4 + 8;
      } while (uVar7 < uVar2);
      uVar5 = *param_1;
    }
    if (uVar5 == 0x200) {
      *param_1 = uVar2;
      *(int *)(this + 0xccc) = *(int *)(this + 0xccc) + 1;
      uVar5 = *param_1;
    }
  }
  local_16c = *(Timer **)(iVar3 + 0x40 + uVar5 * 4);
  if (local_16c == (Timer *)0x0) {
    local_16c = operator_new(0x440);
    Timer::Timer(local_16c,*param_1);
    *(Timer **)(iVar3 + 0x40 + uVar5 * 4) = local_16c;
    uVar5 = *param_1;
    if (param_2 == (char *)0x0) {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_15c[0] = &DAT_0871273c;
    }
    else {
      std::string::string((string *)local_15c,param_2,local_14c);
    }
    std::string::assign((string *)(this + uVar5 * 8 + 0x440));
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    uVar5 = *param_1;
  }
  if (((byte)this[uVar5 * 8 + 0x444] & 1) != 0) {
    gettimeofday(&local_164,(__timezone_ptr_t)0x0);
    iVar6 = local_164.tv_sec >> 0x1f;
    iVar3 = ((iVar6 << 5 | (uint)local_164.tv_sec >> 0x1b) - iVar6) -
            (uint)((uint)(local_164.tv_sec * 0x20) < (uint)local_164.tv_sec);
    *(__time_t *)local_16c = local_164.tv_sec * 1000000 + local_164.tv_usec;
    *(uint *)(local_16c + 4) =
         ((((((iVar3 * 0x40 | (uint)(local_164.tv_sec * 0x1f) >> 0x1a) - iVar3) -
            (uint)((uint)(local_164.tv_sec * 0x7c0) < (uint)(local_164.tv_sec * 0x1f))) * 8 |
           (uint)(local_164.tv_sec * 0x7a1) >> 0x1d) + iVar6 +
          (uint)CARRY4(local_164.tv_sec * 0x3d08,local_164.tv_sec)) * 0x40 |
         (uint)(local_164.tv_sec * 0x3d09) >> 0x1a) + (local_164.tv_usec >> 0x1f) +
         (uint)CARRY4(local_164.tv_sec * 1000000,local_164.tv_usec);
    *(int *)(local_16c + 0x30) = *(int *)(local_16c + 0x30) + 1;
    iVar3 = *(int *)(this + 0xcc0) + 1;
    *(int *)(this + 0xcc0) = iVar3;
    *(Timer **)(this + iVar3 * 4 + 0xc40) = local_16c;
    *(uint *)(this + iVar3 * 4 + 0xc80) = *param_1;
  }
  return;
}

