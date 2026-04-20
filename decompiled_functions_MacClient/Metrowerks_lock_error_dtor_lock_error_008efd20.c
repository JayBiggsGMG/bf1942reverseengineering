/*
 * Program: Battlefield 1942
 * Function: Metrowerks::lock_error::~lock_error
 * Entry: 008efd20
 * Naming: semantic
 */


/* Metrowerks::lock_error::~lock_error() */

void __thiscall Metrowerks::lock_error::~lock_error(lock_error *this)

{
  *(undefined ***)this = &PTR__exception_009660c4;
  operator_delete(this);
  return;
}


