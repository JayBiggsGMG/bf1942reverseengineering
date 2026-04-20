/*
 * Program: Battlefield 1942
 * Function: std::tr1::detail::shared_ptr_deleter<std::__locale_imp,std::detail::apply_delete>::~shared_ptr_deleter
 * Entry: 008ef4c8
 * Naming: semantic
 */


/* std::tr1::detail::shared_ptr_deleter<std::__locale_imp,
   std::detail::apply_delete>::~shared_ptr_deleter() */

void __thiscall
std::tr1::detail::shared_ptr_deleter<std::__locale_imp,std::detail::apply_delete>::
~shared_ptr_deleter(shared_ptr_deleter<std::__locale_imp,std::detail::apply_delete> *this)

{
  *(undefined ***)this = &PTR__shared_ptr_deleter_common_00966160;
  operator_delete(this);
  return;
}


