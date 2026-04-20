// Original: Profiler
// Cleaned: Profiler
// Address: 0x08376870


/* dice::ref2::Profiler::Profiler(bool) */

void __thiscall dice::ref2::Profiler::Profiler(Profiler *this,bool param_1)

{
  string *psVar1;
  char *pcVar2;
  bool bVar3;
  undefined4 *puVar4;
  char *__n;
  void *__dest;
  string *this_00;
  int iVar5;
  
  Timer::Timer((Timer *)this);
  psVar1 = (string *)(this + 0x440);
  iVar5 = 0xff;
  this_00 = psVar1;
  do {
    iVar5 = iVar5 + -1;
    TimerInfo::TimerInfo((TimerInfo *)this_00);
    this_00 = (string *)(this_00 + 8);
  } while (iVar5 != -1);
  *(undefined4 *)(this + 0xcc0) = 0;
  *(undefined4 *)(this + 0xcc4) = 0;
  this[0xcc8] = (Profiler)param_1;
  this[0xcc9] = (Profiler)param_1;
  this[0xcca] = (Profiler)0x0;
  *(undefined4 *)(this + 0xccc) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0xcd4) = &DAT_0871273c;
  *(undefined4 *)(this + 0xd18) = 0;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x5c);
  *(undefined4 **)(this + 0xd18) = puVar4;
  *(undefined4 *)(this + 0xd1c) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0xd18) + 4) = 0;
  *(int *)(*(int *)(this + 0xd18) + 8) = *(int *)(this + 0xd18);
  *(int *)(*(int *)(this + 0xd18) + 0xc) = *(int *)(this + 0xd18);
  iVar5 = 0;
  do {
    *(undefined4 *)(this + iVar5 * 4 + 0xc40) = 0;
    *(undefined4 *)(this + iVar5 * 4 + 0xc80) = 0x200;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  iVar5 = *(int *)(this + 0xcc0);
  *(Profiler **)(this + iVar5 * 4 + 0xc40) = this;
  *(undefined4 *)(this + iVar5 * 4 + 0xc80) = 0x200;
  __n = (char *)strlen("GlobalTimer");
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  pcVar2 = *(char **)(this + 0x440);
  bVar3 = false;
  if (((0 < *(int *)(pcVar2 + -4)) || ("GlobalTimer" < pcVar2)) ||
     (pcVar2 + *(int *)(pcVar2 + -0xc) < "GlobalTimer")) {
    bVar3 = true;
  }
  if (bVar3) {
    iVar5 = *(int *)psVar1;
    std::string::_M_replace_safe<char_const*>
              (psVar1,iVar5,iVar5 + *(int *)(iVar5 + -0xc),"GlobalTimer",
               "startGlobalTimer" + (int)(__n + 5));
    goto LAB_083769ef;
  }
  __dest = *(void **)psVar1;
  if ("startGlobalTimer" + -(int)__dest + 5 < __n) {
    if (-(int)__dest != -0x8698f85) {
      memmove(__dest,"GlobalTimer",(size_t)__n);
      goto LAB_08376a11;
    }
  }
  else {
    memcpy(__dest,"GlobalTimer",(size_t)__n);
LAB_08376a11:
    __dest = *(void **)psVar1;
  }
  *(char **)((int)__dest + -0xc) = __n;
  __n[*(int *)psVar1] = std::string::_Rep::_S_terminal;
LAB_083769ef:
  *(int *)(this + 0xccc) = *(int *)(this + 0xccc) + 1;
  return;
}

