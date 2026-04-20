/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::wstring,std::allocator<std::wstring>>::~__vec_deleter
 * Entry: 008a2a78
 * Naming: semantic
 */


/* std::__vec_deleter<std::wstring, std::allocator<std::wstring > >::~__vec_deleter() */

void __thiscall
std::__vec_deleter<std::wstring,std::allocator<std::wstring>>::~__vec_deleter
          (__vec_deleter<std::wstring,std::allocator<std::wstring>> *this)

{
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  erase_at_end(this,*(undefined4 *)(this + 4),local_20);
  if (*(int *)this != 0) {
    operator_delete(*(void **)this);
  }
  return;
}


