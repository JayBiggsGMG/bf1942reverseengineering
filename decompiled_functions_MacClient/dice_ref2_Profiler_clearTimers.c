/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::clearTimers
 * Entry: 003a3bf4
 * Naming: semantic
 */


/* dice::ref2::Profiler::clearTimers() */

void __thiscall dice::ref2::Profiler::clearTimers(Profiler *this)

{
  Profiler *local_30 [12];
  
  Timer::clear((Timer *)this);
  *(undefined4 *)(this + 0x14c4) = 0;
  *(undefined4 *)(this + 0x14f4) = 0;
  *(undefined4 *)(this + 0x14f0) = 0;
  *(undefined4 *)(this + 0x14fc) = 0;
  *(undefined4 *)(this + 0x14f8) = 0;
  *(undefined4 *)(this + 0x1504) = 0xa7640000;
  *(undefined4 *)(this + 0x1500) = 0xde0b6b3;
  *(undefined4 *)(this + 0x150c) = 0x89e80000;
  *(undefined4 *)(this + 0x1508) = 0x8ac72304;
  *(undefined4 *)(this + 0x1514) = 0;
  *(undefined4 *)(this + 0x1510) = 0;
  *(undefined4 *)(this + 0x151c) = 0;
  *(undefined4 *)(this + 0x1518) = 0;
  local_30[0] = *(Profiler **)(this + 0x1528);
  while (local_30[0] != this + 0x1524) {
    *(undefined4 *)(local_30[0] + 0x34) = 0;
    *(undefined4 *)(local_30[0] + 0x30) = 0;
    *(undefined4 *)(local_30[0] + 0x3c) = 0;
    *(undefined4 *)(local_30[0] + 0x38) = 0;
    *(undefined4 *)(local_30[0] + 0x44) = 0xa7640000;
    *(undefined4 *)(local_30[0] + 0x40) = 0xde0b6b3;
    *(undefined4 *)(local_30[0] + 0x4c) = 0x89e80000;
    *(undefined4 *)(local_30[0] + 0x48) = 0x8ac72304;
    *(undefined4 *)(local_30[0] + 0x54) = 0;
    *(undefined4 *)(local_30[0] + 0x50) = 0;
    *(undefined4 *)(local_30[0] + 0x5c) = 0;
    *(undefined4 *)(local_30[0] + 0x58) = 0;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_30);
  }
  return;
}


