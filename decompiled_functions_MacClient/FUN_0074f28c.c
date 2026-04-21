/*
 * Program: Battlefield 1942
 * Function: FUN_0074f28c
 * Entry: 0074f28c
 * Naming: address-based
 */


void FUN_0074f28c(ConsoleObjectBaseImpl *param_1)

{
  undefined4 uVar1;
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,"botSetWaypoints_Patrol3d"
            );
  *(undefined ***)param_1 =
       &PTR___ZN4dice2bf2ai23_unnamed_Module_AI_cpp_15ConsoleClass301D1Ev_0094d5b8;
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 5;
  *(undefined4 *)(param_1 + 0x18) = 6;
  *(char **)(param_1 + 0x4c) = "void";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_0073e188(param_1);
  *(char **)(param_1 + 0x50) = "int";
  *(char **)(param_1 + 0x54) = "float";
  *(char **)(param_1 + 0x58) = "int";
  *(char **)(param_1 + 0x5c) = "ref2::Pos3";
  *(char **)(param_1 + 0x60) = "ref2::Pos3";
  *(char **)(param_1 + 100) = "ref2::Pos3";
  std::string::string(asStack_60,"int");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_60);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  std::string::~string(asStack_60);
  std::string::string(asStack_54,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_54);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  std::string::~string(asStack_54);
  std::string::string(asStack_48,"int");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_48);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  std::string::~string(asStack_48);
  std::string::string(asStack_3c,"ref2::Pos3");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_3c);
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  std::string::~string(asStack_3c);
  std::string::string(asStack_30,"ref2::Pos3");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_30);
  *(undefined4 *)(param_1 + 0x88) = uVar1;
  std::string::~string(asStack_30);
  std::string::string(asStack_24,"ref2::Pos3");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_24);
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  std::string::~string(asStack_24);
  return;
}


