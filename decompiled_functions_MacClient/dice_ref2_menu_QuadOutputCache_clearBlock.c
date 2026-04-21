/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadOutputCache::clearBlock
 * Entry: 00342b60
 * Naming: semantic
 */


/* dice::ref2::menu::QuadOutputCache::clearBlock(int) */

void __thiscall dice::ref2::menu::QuadOutputCache::clearBlock(QuadOutputCache *this,int param_1)

{
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  *p_Var2;
  ulonglong uVar1;
  int iStack0000001c;
  uint local_20;
  uint local_1c [7];
  
  _p_Var2 = (__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
             *)(longlong)(int)this;
  iStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)local_1c);
  uVar1 = (ulonglong)local_1c[0];
  if (uVar1 != ((ulonglong)(_p_Var2 + 4) & 0xffffffff)) {
    local_20 = (uint)local_20._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((undefined8)(_p_Var2 + 0xc),uVar1 + 0xc,local_20);
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::erase(_p_Var2,uVar1);
  }
  return;
}


