/*
 * Program: Battlefield 1942
 * Function: Metrowerks::range_map<wchar_t,std::ctype_base::mask>::~range_map
 * Entry: 008eeb44
 * Naming: semantic
 */


/* Metrowerks::range_map<wchar_t, std::ctype_base::mask>::~range_map() */

void __thiscall
Metrowerks::range_map<wchar_t,std::ctype_base::mask>::~range_map
          (range_map<wchar_t,std::ctype_base::mask> *this)

{
  std::
  __vec_deleter<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>,std::allocator<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>>>
  ::~__vec_deleter((__vec_deleter<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>,std::allocator<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>>>
                    *)this);
  return;
}


