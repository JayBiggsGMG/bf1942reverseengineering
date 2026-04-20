/*
 * Program: Battlefield 1942
 * Function: std::runtime_error::~runtime_error
 * Entry: 007e8ac8
 * Naming: semantic
 */


/* std::runtime_error::~runtime_error() */

void __thiscall std::runtime_error::~runtime_error(runtime_error *this)

{
  *(undefined ***)this = &PTR__runtime_error_009661d8;
  tr1::shared_ptr<char>::~shared_ptr((shared_ptr<char> *)(this + 4));
  *(undefined ***)this = &PTR__exception_009660c4;
  operator_delete(this);
  return;
}


