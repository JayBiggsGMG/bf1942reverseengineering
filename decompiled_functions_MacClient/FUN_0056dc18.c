/*
 * Program: Battlefield 1942
 * Function: FUN_0056dc18
 * Entry: 0056dc18
 * Naming: address-based
 */


void FUN_0056dc18(ConsoleObjectBaseImpl *param_1)

{
  undefined4 uVar1;
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,"setCurrentLevel");
  *(undefined ***)param_1 =
       &PTR___ZN4dice2bf34_unnamed_Module_BFMainNewRend_cpp_15ConsoleClass689D1Ev_00939458;
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 3;
  *(undefined4 *)(param_1 + 0x18) = 3;
  *(char **)(param_1 + 0x4c) = "void";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_00562580(param_1);
  *(char **)(param_1 + 0x50) = "std::string";
  *(char **)(param_1 + 0x54) = "std::string";
  *(char **)(param_1 + 0x58) = "std::string";
  std::string::string(asStack_40,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_40);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  std::string::~string(asStack_40);
  std::string::string(asStack_34,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_34);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  std::string::~string(asStack_34);
  std::string::string(asStack_28,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_28);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  std::string::~string(asStack_28);
  return;
}


