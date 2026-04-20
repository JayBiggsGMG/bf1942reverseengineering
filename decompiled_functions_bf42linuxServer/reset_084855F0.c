// Original: reset
// Cleaned: reset
// Address: 0x084855F0


/* dice::bf::ai::AIPathfinding::reset() */

undefined4 __thiscall dice::bf::ai::AIPathfinding::reset(AIPathfinding *this)

{
  int iVar1;
  
  (**(code **)(*(int *)this + 0xe8))(this);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x2c) = 0x3f800000;
  *(undefined4 *)(this + 0x30) = 0x41200000;
  std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
            ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x38));
  for (iVar1 = *(int *)(this + 0x3c); iVar1 != *(int *)(this + 0x40); iVar1 = iVar1 + 8) {
  }
  *(uint *)(this + 0x40) =
       *(int *)(this + 0x40) - (*(int *)(this + 0x40) - *(int *)(this + 0x3c) & 0xfffffff8U);
  return 1;
}

