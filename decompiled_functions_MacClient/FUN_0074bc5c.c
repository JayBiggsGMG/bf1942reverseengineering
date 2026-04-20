/*
 * Program: Battlefield 1942
 * Function: FUN_0074bc5c
 * Entry: 0074bc5c
 * Naming: address-based
 */


void FUN_0074bc5c(ConsoleObjectBaseImpl *param_1)

{
  undefined4 uVar1;
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,"addSearchMap");
  *(undefined ***)param_1 =
       &PTR___ZN4dice2bf2ai23_unnamed_Module_AI_cpp_15ConsoleClass358D1Ev_0094bfd8;
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 8;
  *(undefined4 *)(param_1 + 0x18) = 10;
  *(char **)(param_1 + 0x4c) = "void";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_0073e188(param_1);
  *(char **)(param_1 + 0x50) = "std::string";
  *(char **)(param_1 + 0x54) = "bool";
  *(char **)(param_1 + 0x58) = "float";
  *(char **)(param_1 + 0x5c) = "float";
  *(char **)(param_1 + 0x60) = "float";
  *(char **)(param_1 + 100) = "float";
  *(char **)(param_1 + 0x68) = "float";
  *(char **)(param_1 + 0x6c) = "bool";
  *(char **)(param_1 + 0x70) = "int";
  *(char **)(param_1 + 0x74) = "int";
  std::string::string(asStack_90,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_90);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  std::string::~string(asStack_90);
  std::string::string(asStack_84,"bool");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_84);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  std::string::~string(asStack_84);
  std::string::string(asStack_78,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_78);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  std::string::~string(asStack_78);
  std::string::string(asStack_6c,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_6c);
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  std::string::~string(asStack_6c);
  std::string::string(asStack_60,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_60);
  *(undefined4 *)(param_1 + 0x88) = uVar1;
  std::string::~string(asStack_60);
  std::string::string(asStack_54,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_54);
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  std::string::~string(asStack_54);
  std::string::string(asStack_48,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_48);
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  std::string::~string(asStack_48);
  std::string::string(asStack_3c,"bool");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_3c);
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  std::string::~string(asStack_3c);
  std::string::string(asStack_30,"int");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_30);
  *(undefined4 *)(param_1 + 0x98) = uVar1;
  std::string::~string(asStack_30);
  std::string::string(asStack_24,"int");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_24);
  *(undefined4 *)(param_1 + 0x9c) = uVar1;
  std::string::~string(asStack_24);
  return;
}


