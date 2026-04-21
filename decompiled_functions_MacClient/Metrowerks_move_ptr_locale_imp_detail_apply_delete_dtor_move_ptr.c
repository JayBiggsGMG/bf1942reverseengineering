/*
 * Program: Battlefield 1942
 * Function: Metrowerks::move_ptr<std::__locale_imp,std::detail::apply_delete>::~move_ptr
 * Entry: 008ef6ac
 * Naming: semantic
 */


/* Metrowerks::move_ptr<std::__locale_imp, std::detail::apply_delete>::~move_ptr() */

void __thiscall
Metrowerks::move_ptr<std::__locale_imp,std::detail::apply_delete>::~move_ptr
          (move_ptr<std::__locale_imp,std::detail::apply_delete> *this)

{
  __locale_imp *this_00;
  
  this_00 = *(__locale_imp **)this;
  if (this_00 != (__locale_imp *)0x0) {
    std::__locale_imp::~__locale_imp(this_00);
    operator_delete(this_00);
  }
  return;
}


