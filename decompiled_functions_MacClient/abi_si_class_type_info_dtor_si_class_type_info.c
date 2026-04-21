/*
 * Program: Battlefield 1942
 * Function: abi::__si_class_type_info::~__si_class_type_info
 * Entry: 007a54ec
 * Naming: semantic
 */


/* abi::__si_class_type_info::~__si_class_type_info() */

void __thiscall abi::__si_class_type_info::~__si_class_type_info(__si_class_type_info *this)

{
  *(undefined ***)this = &PTR____si_class_type_info_00950c30;
  __class_type_info::~__class_type_info((__class_type_info *)this);
  operator_delete(this);
  return;
}


