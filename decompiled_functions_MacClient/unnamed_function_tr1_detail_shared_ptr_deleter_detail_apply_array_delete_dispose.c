/*
 * Program: Battlefield 1942
 * Function: std::tr1::detail::shared_ptr_deleter<char,std::detail::apply_array_delete>::dispose
 * Entry: 007e7bfc
 * Naming: semantic
 */


/* std::tr1::detail::shared_ptr_deleter<char, std::detail::apply_array_delete>::dispose() */

void __thiscall
std::tr1::detail::shared_ptr_deleter<char,std::detail::apply_array_delete>::dispose
          (shared_ptr_deleter<char,std::detail::apply_array_delete> *this)

{
  operator_delete__(*(void **)(this + 0xc));
  return;
}


