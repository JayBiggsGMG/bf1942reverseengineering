// Original: getBBPFeedback
// Cleaned: getBBPFeedback
// Address: 0x08570990


/* dice::bf::ai::BBFire3d::getBBPFeedback(unsigned int) */

undefined4 * dice::bf::ai::BBFire3d::getBBPFeedback(uint param_1)

{
  undefined4 *puVar1;
  pair local_3c [16];
  uint local_2c;
  uint local_1c [4];
  
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::BBFire3d::BBPFeedback*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::BBFire3d::BBPFeedback*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::BBFire3d::BBPFeedback*>>>
  ::find(local_1c);
  local_2c = *(uint *)(param_1 + 0x30);
  if (local_1c[0] == local_2c) {
    puVar1 = operator_new(4);
    *puVar1 = 0xc61c4000;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::BBFire3d::BBPFeedback*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::BBFire3d::BBPFeedback*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::BBFire3d::BBPFeedback*>>>
    ::insert_unique(local_3c);
  }
  else {
    puVar1 = *(undefined4 **)(local_1c[0] + 0x14);
  }
  return puVar1;
}

