/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::ControlMap
 * Entry: 0029e354
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::ControlMap() */

void __thiscall dice::ref2::io::ControlMap::ControlMap(ControlMap *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096aa10;
  *(undefined ***)this = &PTR_addRef_0091ac38;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(ControlMap **)(this + 0x20) = this + 0x1c;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(ControlMap **)(this + 0x2c) = this + 0x28;
  *(float *)(this + 0x30) = 0.001;
  *(float *)(this + 0x34) = 0.001;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           *)(this + 0x18));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           *)(this + 0x24));
  return;
}


