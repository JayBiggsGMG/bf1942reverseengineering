// Original: clearTimers
// Cleaned: clearTimers
// Address: 0x083790C0


/* dice::ref2::Profiler::clearTimers() */

void __thiscall dice::ref2::Profiler::clearTimers(Profiler *this)

{
  int local_1c [4];
  
  Timer::clear((Timer *)this);
  *(undefined4 *)(this + 0xcc4) = 0;
  *(undefined4 *)(this + 0xce8) = 0;
  *(undefined4 *)(this + 0xcec) = 0;
  *(undefined4 *)(this + 0xcf0) = 0;
  *(undefined4 *)(this + 0xcf4) = 0;
  *(undefined4 *)(this + 0xcf8) = 0xa7640000;
  *(undefined4 *)(this + 0xcfc) = 0xde0b6b3;
  *(undefined4 *)(this + 0xd00) = 0x89e80000;
  *(undefined4 *)(this + 0xd04) = 0x8ac72304;
  *(undefined4 *)(this + 0xd08) = 0;
  *(undefined4 *)(this + 0xd0c) = 0;
  *(undefined4 *)(this + 0xd10) = 0;
  *(undefined4 *)(this + 0xd14) = 0;
  local_1c[0] = *(int *)(*(int *)(this + 0xd18) + 8);
  if (local_1c[0] != *(int *)(this + 0xd18)) {
    do {
      *(undefined4 *)(local_1c[0] + 0x2c) = 0;
      *(undefined4 *)(local_1c[0] + 0x30) = 0;
      *(undefined4 *)(local_1c[0] + 0x34) = 0;
      *(undefined4 *)(local_1c[0] + 0x38) = 0;
      *(undefined4 *)(local_1c[0] + 0x3c) = 0xa7640000;
      *(undefined4 *)(local_1c[0] + 0x40) = 0xde0b6b3;
      *(undefined4 *)(local_1c[0] + 0x44) = 0x89e80000;
      *(undefined4 *)(local_1c[0] + 0x48) = 0x8ac72304;
      *(undefined4 *)(local_1c[0] + 0x4c) = 0;
      *(undefined4 *)(local_1c[0] + 0x50) = 0;
      *(undefined4 *)(local_1c[0] + 0x54) = 0;
      *(undefined4 *)(local_1c[0] + 0x58) = 0;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_1c);
    } while (local_1c[0] != *(int *)(this + 0xd18));
  }
  return;
}

