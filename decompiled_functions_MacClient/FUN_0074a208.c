/*
 * Program: Battlefield 1942
 * Function: FUN_0074a208
 * Entry: 0074a208
 * Naming: address-based
 */


void FUN_0074a208(ConsoleObjectBaseImpl *param_1)

{
  undefined4 uVar1;
  string asStack_30 [12];
  string asStack_24 [36];
  
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,"getBehaviourInfo");
  *(undefined ***)param_1 =
       &PTR___ZN4dice2bf2ai23_unnamed_Module_AI_cpp_15ConsoleClass387D1Ev_0094b478;
  std::string::string((string *)(param_1 + 0xa4));
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 2;
  *(undefined4 *)(param_1 + 0x18) = 2;
  *(char **)(param_1 + 0x4c) = "std::string";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_0073e188(param_1);
  *(char **)(param_1 + 0x50) = "ref2::uint";
  *(char **)(param_1 + 0x54) = "ref2::uint";
  std::string::string(asStack_30,"ref2::uint");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_30);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  std::string::~string(asStack_30);
  std::string::string(asStack_24,"ref2::uint");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_24);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  std::string::~string(asStack_24);
  return;
}


