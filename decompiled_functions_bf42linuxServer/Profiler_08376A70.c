// Original: Profiler
// Cleaned: Profiler
// Address: 0x08376A70


/* dice::ref2::Profiler::Profiler(bool) */

void __thiscall dice::ref2::Profiler::Profiler(Profiler *this,bool param_1)

{
  undefined4 *puVar1;
  TimerInfo *this_00;
  int iVar2;
  
  Timer::Timer((Timer *)this);
  iVar2 = 0xff;
  this_00 = (TimerInfo *)(this + 0x440);
  do {
    iVar2 = iVar2 + -1;
    TimerInfo::TimerInfo(this_00);
    this_00 = this_00 + 8;
  } while (iVar2 != -1);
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
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xd18) = puVar1;
  *(undefined4 *)(this + 0xd1c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0xd18) + 4) = 0;
  *(int *)(*(int *)(this + 0xd18) + 8) = *(int *)(this + 0xd18);
  *(int *)(*(int *)(this + 0xd18) + 0xc) = *(int *)(this + 0xd18);
  iVar2 = 0;
  do {
    *(undefined4 *)(this + iVar2 * 4 + 0xc40) = 0;
    *(undefined4 *)(this + iVar2 * 4 + 0xc80) = 0x200;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  iVar2 = *(int *)(this + 0xcc0);
  *(Profiler **)(this + iVar2 * 4 + 0xc40) = this;
  *(undefined4 *)(this + iVar2 * 4 + 0xc80) = 0x200;
  strlen("GlobalTimer");
  std::string::assign((char *)(this + 0x440),0x8698f85);
  *(int *)(this + 0xccc) = *(int *)(this + 0xccc) + 1;
  return;
}

