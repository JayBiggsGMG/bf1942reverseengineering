/*
 * Program: Battlefield 1942
 * Function: FUN_007563a8
 * Entry: 007563a8
 * Naming: address-based
 */


void FUN_007563a8(ConsoleObjectBaseImpl *param_1)

{
  undefined4 uVar1;
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,"setVehicleBehaviour");
  *(undefined ***)param_1 =
       &PTR___ZN4dice2bf2ai23_unnamed_Module_AI_cpp_15ConsoleClass166D1Ev_009501e8;
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 8;
  *(undefined4 *)(param_1 + 0x18) = 8;
  *(char **)(param_1 + 0x4c) = "void";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_0073e188(param_1);
  *(char **)(param_1 + 0x50) = "std::string";
  *(char **)(param_1 + 0x54) = "std::string";
  *(char **)(param_1 + 0x58) = "std::string";
  *(char **)(param_1 + 0x5c) = "std::string";
  *(char **)(param_1 + 0x60) = "int";
  *(char **)(param_1 + 100) = "int";
  *(char **)(param_1 + 0x68) = "std::string";
  *(char **)(param_1 + 0x6c) = "std::string";
  std::string::string(asStack_70,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_70);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  std::string::~string(asStack_70);
  std::string::string(asStack_64,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_64);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  std::string::~string(asStack_64);
  std::string::string(asStack_58,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_58);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  std::string::~string(asStack_58);
  std::string::string(asStack_4c,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_4c);
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  std::string::~string(asStack_4c);
  std::string::string(asStack_40,"int");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_40);
  *(undefined4 *)(param_1 + 0x88) = uVar1;
  std::string::~string(asStack_40);
  std::string::string(asStack_34,"int");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_34);
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  std::string::~string(asStack_34);
  std::string::string(asStack_28,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_28);
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  std::string::~string(asStack_28);
  std::string::string(asStack_1c,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_1c);
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  std::string::~string(asStack_1c);
  return;
}


