/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::BufferData
 * Entry: 0021d7b0
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::BufferData() */

void __thiscall dice::mills::pc::BufferData::BufferData(BufferData *this)

{
  uint auStack_18 [6];
  
  *(undefined ***)this = &PTR__BufferData_00913f40;
  std::__list_deleter<int,std::allocator<int>>::__list_deleter
            ((__list_deleter<int,std::allocator<int>> *)(this + 0x58));
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(float *)(this + 0x1c) = 0.0;
  *(undefined4 *)(this + 0x20) = 0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  this[0xd] = (BufferData)0x0;
  *(undefined4 **)(this + 0x30) = &DAT_009aec2c;
  _MPCreateCriticalRegion((longlong)(int)this + 4);
  std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::insert_one
            (auStack_18);
  return;
}


