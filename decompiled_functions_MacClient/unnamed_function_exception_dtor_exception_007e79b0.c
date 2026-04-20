/*
 * Program: Battlefield 1942
 * Function: std::exception::~exception
 * Entry: 007e79b0
 * Naming: semantic
 */


/* std::exception::~exception() */

void __thiscall std::exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR__exception_009660c4;
  operator_delete(this);
  return;
}


