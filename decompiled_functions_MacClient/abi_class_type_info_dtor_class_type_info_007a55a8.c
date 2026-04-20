/*
 * Program: Battlefield 1942
 * Function: abi::__class_type_info::~__class_type_info
 * Entry: 007a55a8
 * Naming: semantic
 */


/* abi::__class_type_info::~__class_type_info() */

void __thiscall abi::__class_type_info::~__class_type_info(__class_type_info *this)

{
  *(undefined ***)this = &PTR____class_type_info_00950c40;
  std::type_info::~type_info((type_info *)this);
  operator_delete(this);
  return;
}


