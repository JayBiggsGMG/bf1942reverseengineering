/*
 * Program: Battlefield 1942
 * Function: std::out_of_range::~out_of_range
 * Entry: 007e78f8
 * Naming: semantic
 */


/* std::out_of_range::~out_of_range() */

void __thiscall std::out_of_range::~out_of_range(out_of_range *this)

{
  *(undefined ***)this = &PTR__logic_error_00966094;
  tr1::shared_ptr<char>::~shared_ptr((shared_ptr<char> *)(this + 4));
  *(undefined ***)this = &PTR__exception_009660c4;
  operator_delete(this);
  return;
}


