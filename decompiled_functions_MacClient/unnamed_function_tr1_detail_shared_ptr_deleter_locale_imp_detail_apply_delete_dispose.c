/*
 * Program: Battlefield 1942
 * Function: std::tr1::detail::shared_ptr_deleter<std::__locale_imp,std::detail::apply_delete>::dispose
 * Entry: 008ef6f0
 * Naming: semantic
 */


/* std::tr1::detail::shared_ptr_deleter<std::__locale_imp, std::detail::apply_delete>::dispose() */

void __thiscall
std::tr1::detail::shared_ptr_deleter<std::__locale_imp,std::detail::apply_delete>::dispose
          (shared_ptr_deleter<std::__locale_imp,std::detail::apply_delete> *this)

{
  __locale_imp *this_00;
  
  this_00 = *(__locale_imp **)(this + 0xc);
  if (this_00 != (__locale_imp *)0x0) {
    __locale_imp::~__locale_imp(this_00);
    operator_delete(this_00);
  }
  return;
}


