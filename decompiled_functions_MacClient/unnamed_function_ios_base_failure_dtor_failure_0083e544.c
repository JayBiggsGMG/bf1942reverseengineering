/*
 * Program: Battlefield 1942
 * Function: std::ios_base::failure::~failure
 * Entry: 0083e544
 * Naming: semantic
 */


/* std::ios_base::failure::~failure() */

void __thiscall std::ios_base::failure::~failure(failure *this)

{
  *(undefined ***)this = &PTR__failure_00969388;
  tr1::shared_ptr<char>::~shared_ptr((shared_ptr<char> *)(this + 4));
  *(undefined ***)this = &PTR__exception_009660c4;
  operator_delete(this);
  return;
}


