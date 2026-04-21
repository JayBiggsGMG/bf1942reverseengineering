/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::reset
 * Entry: 00627f98
 * Naming: semantic
 */


/* dice::bf::ai::SAI::reset() */

undefined8 __thiscall dice::bf::ai::SAI::reset(SAI *this)

{
  float *pfVar1;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  SAI *local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  SAI *local_1c [7];
  
  for (pfVar1 = *(float **)(this + 0x114);
      pfVar1 != (float *)(*(int *)(this + 0x114) + *(int *)(this + 0x118) * 0x14);
      pfVar1 = pfVar1 + 5) {
    pfVar1[1] = 0.0;
    *pfVar1 = 0.0;
  }
  *(float *)(this + 0x194) = 0.0;
  *(float *)(this + 0x1ac) = 0.0;
  *(float *)(this + 0x1c4) = 0.0;
  *(float *)(this + 0x1dc) = 0.0;
  *(float *)(this + 0x198) = 0.0;
  *(float *)(this + 0x1b0) = 0.0;
  *(float *)(this + 0x1c8) = 0.0;
  *(float *)(this + 0x1e0) = 0.0;
  *(float *)(this + 0x19c) = 0.0;
  *(float *)(this + 0x1b4) = 0.0;
  *(float *)(this + 0x1cc) = 0.0;
  *(float *)(this + 0x1e4) = 0.0;
  *(float *)(this + 0x1a0) = 0.0;
  *(float *)(this + 0x1b8) = 0.0;
  *(float *)(this + 0x1d0) = 0.0;
  *(float *)(this + 0x1e8) = 0.0;
  *(float *)(this + 0x1a4) = 0.0;
  *(float *)(this + 0x1bc) = 0.0;
  *(float *)(this + 0x1d4) = 0.0;
  *(float *)(this + 0x1ec) = 0.0;
  *(float *)(this + 0x1a8) = 0.0;
  *(float *)(this + 0x1c0) = 0.0;
  *(float *)(this + 0x1d8) = 0.0;
  *(float *)(this + 0x1f0) = 0.0;
  this[8] = (SAI)0x0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x1f8) = -1000.0;
  this[0x238] = (SAI)0x0;
  this[0x239] = (SAI)0x0;
  *(undefined4 *)(this + 500) = 0x12;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  this[0x246] = (SAI)0x1;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           *)(this + 0x208));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           *)(this + 0x214));
  local_28 = this + 0x224;
  local_2c = *(undefined4 *)(this + 0x228);
  std::__list_deleter<int,std::allocator<int>>::erase
            (auStack_30,(longlong)(int)this + 0x220,&local_2c,&local_28);
  local_1c[0] = this + 0x230;
  local_20 = *(undefined4 *)(this + 0x234);
  std::__list_deleter<int,std::allocator<int>>::erase
            (auStack_24,(longlong)(int)this + 0x22c,&local_20,local_1c);
  return 1;
}


