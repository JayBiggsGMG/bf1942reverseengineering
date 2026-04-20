/*
 * Program: Battlefield 1942
 * Function: std::logic_error::~logic_error
 * Entry: 007e7828
 * Naming: semantic
 */


/* std::logic_error::~logic_error() */

void __thiscall std::logic_error::~logic_error(logic_error *this)

{
  *(undefined ***)this = &PTR__logic_error_00966094;
  tr1::shared_ptr<char>::~shared_ptr((shared_ptr<char> *)(this + 4));
  *(undefined ***)this = &PTR__exception_009660c4;
  operator_delete(this);
  return;
}


