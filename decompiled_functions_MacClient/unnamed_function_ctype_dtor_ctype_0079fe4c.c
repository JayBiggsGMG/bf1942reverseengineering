/*
 * Program: Battlefield 1942
 * Function: std::ctype<wchar_t>::~ctype
 * Entry: 0079fe4c
 * Naming: semantic
 */


/* std::ctype<wchar_t>::~ctype() */

void __thiscall std::ctype<wchar_t>::~ctype(ctype<wchar_t> *this)

{
  *(undefined ***)this = &PTR__ctype_00950b68;
  __vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
  ::~__vec_deleter((__vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
                    *)(this + 0x20));
  __vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
  ::~__vec_deleter((__vec_deleter<Metrowerks::range_map_entry<wchar_t,wchar_t>,std::allocator<Metrowerks::range_map_entry<wchar_t,wchar_t>>>
                    *)(this + 0x14));
  __vec_deleter<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>,std::allocator<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>>>
  ::~__vec_deleter((__vec_deleter<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>,std::allocator<Metrowerks::range_map_entry<wchar_t,std::ctype_base::mask>>>
                    *)(this + 8));
  *(undefined ***)this = &PTR__facet_00966bf8;
  operator_delete(this);
  return;
}


