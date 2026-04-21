/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::QuadOutputCache::clean
 * Entry: 00342bd8
 * Naming: semantic
 */


/* dice::ref2::menu::QuadOutputCache::clean() */

void __thiscall dice::ref2::menu::QuadOutputCache::clean(QuadOutputCache *this)

{
  __tree_node_base *p_Var1;
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  *p_Var2;
  uint local_20;
  __tree_node_base *local_1c [7];
  
  _p_Var2 = (__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
             *)(longlong)(int)this;
  local_1c[0] = *(__tree_node_base **)(this + 8);
  while (ZEXT48(local_1c[0]) != ((ulonglong)(_p_Var2 + 4) & 0xffffffff)) {
    local_20 = local_20 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((undefined8)(_p_Var2 + 0xc),ZEXT48(local_1c[0]) + 0xc,local_20);
    p_Var1 = local_1c[0];
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_1c);
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::erase(_p_Var2,p_Var1);
  }
  return;
}


