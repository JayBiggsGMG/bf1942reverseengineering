/*
 * Program: Battlefield 1942
 * Function: std::tr1::detail::shared_ptr_deleter<char,std::detail::apply_array_delete>::~shared_ptr_deleter
 * Entry: 007e7b08
 * Naming: semantic
 */


/* std::tr1::detail::shared_ptr_deleter<char,
   std::detail::apply_array_delete>::~shared_ptr_deleter() */

void __thiscall
std::tr1::detail::shared_ptr_deleter<char,std::detail::apply_array_delete>::~shared_ptr_deleter
          (shared_ptr_deleter<char,std::detail::apply_array_delete> *this)

{
  *(undefined ***)this = &PTR__shared_ptr_deleter_common_00966160;
  operator_delete(this);
  return;
}


