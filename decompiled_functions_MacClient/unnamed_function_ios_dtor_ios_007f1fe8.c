/*
 * Program: Battlefield 1942
 * Function: std::ios::~ios
 * Entry: 007f1fe8
 * Naming: semantic
 */


/* std::ios::~ios() */

void __thiscall std::ios::~ios(ios *this)

{
  *(undefined ***)this = &PTR__ios_00966b48;
  ios_base::~ios_base((ios_base *)this);
  operator_delete(this);
  return;
}


