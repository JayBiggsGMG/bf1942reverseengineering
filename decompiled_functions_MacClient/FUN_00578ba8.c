/*
 * Program: Battlefield 1942
 * Function: FUN_00578ba8
 * Entry: 00578ba8
 * Naming: address-based
 */


void FUN_00578ba8(ConsoleObjectBaseImpl *param_1)

{
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,"chatInfo");
  *(undefined ***)param_1 =
       &PTR___ZN4dice2bf34_unnamed_Module_BFMainNewRend_cpp_15ConsoleClass416D1Ev_0093dc88;
  std::string::string((string *)(param_1 + 0xa4));
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(char **)(param_1 + 0x4c) = "std::string";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_00562580(param_1);
  return;
}


