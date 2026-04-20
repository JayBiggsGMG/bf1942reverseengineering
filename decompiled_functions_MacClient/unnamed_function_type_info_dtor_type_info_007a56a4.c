/*
 * Program: Battlefield 1942
 * Function: std::type_info::~type_info
 * Entry: 007a56a4
 * Naming: semantic
 */


/* std::type_info::~type_info() */

void __thiscall std::type_info::~type_info(type_info *this)

{
  *(undefined ***)this = &PTR__type_info_00950c50;
  operator_delete(this);
  return;
}


