/*
 * Program: Battlefield 1942
 * Function: abi::__vmi_class_type_info::~__vmi_class_type_info
 * Entry: 007a5468
 * Naming: semantic
 */


/* abi::__vmi_class_type_info::~__vmi_class_type_info() */

void __thiscall abi::__vmi_class_type_info::~__vmi_class_type_info(__vmi_class_type_info *this)

{
  *(undefined ***)this = &PTR____vmi_class_type_info_00950c20;
  __class_type_info::~__class_type_info((__class_type_info *)this);
  operator_delete(this);
  return;
}


