/*
 * Program: Battlefield 1942
 * Function: Metrowerks::range_map<wchar_t,wchar_t>::~range_map
 * Entry: 008eeb24
 * Naming: semantic
 */


/* Metrowerks::range_map<wchar_t, wchar_t>::~range_map() */

void __thiscall Metrowerks::range_map<wchar_t,wchar_t>::~range_map(range_map<wchar_t,wchar_t> *this)

{
  std::
  __vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
  ::~__vec_deleter((__vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
                    *)this);
  return;
}


