/*
 * Program: Battlefield 1942
 * Function: std::tr1::shared_ptr<std::__locale_imp>::~shared_ptr
 * Entry: 008eece4
 * Naming: semantic
 */


/* std::tr1::shared_ptr<std::__locale_imp>::~shared_ptr() */

void __thiscall
std::tr1::shared_ptr<std::__locale_imp>::~shared_ptr(shared_ptr<std::__locale_imp> *this)

{
  if (*(shared_ptr_deleter_common **)(this + 4) != (shared_ptr_deleter_common *)0x0) {
    detail::shared_ptr_deleter_common::release(*(shared_ptr_deleter_common **)(this + 4));
  }
  return;
}


