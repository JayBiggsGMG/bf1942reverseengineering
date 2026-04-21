/*
 * Program: Battlefield 1942
 * Function: std::bad_exception::~bad_exception
 * Entry: 008efdf0
 * Naming: semantic
 */


/* std::bad_exception::~bad_exception() */

void __thiscall std::bad_exception::~bad_exception(bad_exception *this)

{
  *(undefined ***)this = &PTR__exception_009660c4;
  operator_delete(this);
  return;
}


