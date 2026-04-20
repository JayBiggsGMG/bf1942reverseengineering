/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>::~__vec_deleter
 * Entry: 008eef10
 * Naming: semantic
 */


/* std::__vec_deleter<Metrowerks::range_map_entry<wchar_t, wchar_t>,
   std::allocator<Metrowerks::range_map_entry<wchar_t, wchar_t> > >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
::~__vec_deleter(__vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
                 *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


