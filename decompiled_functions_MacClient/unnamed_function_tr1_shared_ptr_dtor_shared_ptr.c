/*
 * Program: Battlefield 1942
 * Function: std::tr1::shared_ptr<char>::~shared_ptr
 * Entry: 007e79f0
 * Naming: semantic
 */


/* std::tr1::shared_ptr<char>::~shared_ptr() */

void __thiscall std::tr1::shared_ptr<char>::~shared_ptr(shared_ptr<char> *this)

{
  if (*(shared_ptr_deleter_common **)(this + 4) != (shared_ptr_deleter_common *)0x0) {
    detail::shared_ptr_deleter_common::release(*(shared_ptr_deleter_common **)(this + 4));
  }
  return;
}


