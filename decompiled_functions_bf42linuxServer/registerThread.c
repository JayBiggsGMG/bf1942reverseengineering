// Original: registerThread
// Cleaned: registerThread
// Address: 0x08379570


/* dice::ref2::Profiler::registerThread(unsigned int, unsigned int, std::string const&) */

void dice::ref2::Profiler::registerThread(uint param_1,uint param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint local_15c [4];
  ThreadInfo local_14c [4];
  undefined1 *local_148 [19];
  uint local_fc;
  ThreadInfo local_f8 [4];
  string local_f4 [72];
  uint local_ac;
  uint local_9c [4];
  uint local_8c [4];
  uint local_7c [4];
  string *local_6c;
  undefined1 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_6c = param_3;
  local_68 = &DAT_0871273c;
  std::string::assign((string *)&local_68);
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x540be400;
  local_40 = 2;
  local_3c = 0x540be400;
  local_38 = 2;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
  ::find(local_7c);
  local_8c[0] = *(uint *)(param_1 + 0xd18);
  if (local_7c[0] != local_8c[0]) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
    ::erase((uint *)(param_1 + 0xd18));
  }
  bVar3 = false;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
  ::lower_bound(local_8c);
  local_7c[0] = *(uint *)(param_1 + 0xd18);
  if ((local_8c[0] == local_7c[0]) || (param_2 < *(uint *)(local_8c[0] + 0x10))) {
    bVar3 = true;
  }
  if (bVar3) {
    local_ac = local_8c[0];
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_fc = param_2;
    local_148[0] = &DAT_0871273c;
    ThreadInfo::ThreadInfo(local_f8,local_14c);
    local_15c[0] = local_ac;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
    ::insert_unique(local_9c,(uint *)(param_1 + 0xd18),local_15c,&local_fc);
    local_8c[0] = local_9c[0];
    std::string::~string(local_f4);
    std::string::~string((string *)local_148);
  }
  uVar4 = local_8c[0];
  *(string **)(local_8c[0] + 0x14) = local_6c;
  std::string::assign((string *)(local_8c[0] + 0x18));
  *(undefined4 *)(uVar4 + 0x1c) = local_64;
  *(undefined4 *)(uVar4 + 0x20) = local_60;
  *(undefined4 *)(uVar4 + 0x28) = local_58;
  *(undefined4 *)(uVar4 + 0x24) = local_5c;
  *(undefined4 *)(uVar4 + 0x2c) = local_54;
  *(undefined4 *)(uVar4 + 0x30) = local_50;
  *(undefined4 *)(uVar4 + 0x38) = local_48;
  *(undefined4 *)(uVar4 + 0x34) = local_4c;
  *(undefined4 *)(uVar4 + 0x3c) = local_44;
  *(undefined4 *)(uVar4 + 0x40) = local_40;
  *(undefined4 *)(uVar4 + 0x48) = local_38;
  *(undefined4 *)(uVar4 + 0x44) = local_3c;
  *(undefined4 *)(uVar4 + 0x4c) = local_34;
  *(undefined4 *)(uVar4 + 0x50) = local_30;
  *(undefined4 *)(uVar4 + 0x58) = local_28;
  *(undefined4 *)(uVar4 + 0x54) = local_2c;
  LOCK();
  piVar1 = (int *)(local_68 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_68 + -0xc));
  }
  return;
}

