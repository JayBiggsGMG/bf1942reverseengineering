/*
 * Program: Battlefield 1942
 * Function: FUN_00562738
 * Entry: 00562738
 * Naming: address-based
 */


void FUN_00562738(ConsoleObjectBaseImpl *param_1)

{
  undefined4 uVar1;
  string asStack_20 [32];
  
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultStaticObjectName,"get");
  *(undefined ***)param_1 =
       &PTR___ZN4dice2bf34_unnamed_Module_BFMainNewRend_cpp_16ConsoleClass1012D1Ev_009346e8;
  std::string::string((string *)(param_1 + 0xa4));
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 1;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(char **)(param_1 + 0x4c) = "std::string";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_00562580(param_1);
  *(char **)(param_1 + 0x50) = "std::string";
  std::string::string(asStack_20,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_20);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  std::string::~string(asStack_20);
  return;
}


