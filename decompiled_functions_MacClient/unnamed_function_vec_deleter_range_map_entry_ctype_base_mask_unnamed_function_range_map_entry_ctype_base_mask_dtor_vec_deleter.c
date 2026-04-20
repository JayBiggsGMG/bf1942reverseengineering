/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>,std::allocator<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>>>::~__vec_deleter
 * Entry: 008eeed8
 * Naming: semantic
 */


/* std::__vec_deleter<Metrowerks::range_map_entry<wchar_t, std::ctype_base::mask>,
   std::allocator<Metrowerks::range_map_entry<wchar_t, std::ctype_base::mask> > >::~__vec_deleter()
    */

void __thiscall
std::
__vec_deleter<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>,std::allocator<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>>>
::~__vec_deleter(__vec_deleter<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>,std::allocator<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>>>
                 *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


