/*
 * Program: Battlefield 1942
 * Function: FUN_00747e40
 * Entry: 00747e40
 * Naming: address-based
 */


void FUN_00747e40(ConsoleObjectBaseImpl *param_1)

{
  undefined4 uVar1;
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [12];
  string asStack_20 [32];
  
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,"create");
  *(undefined ***)param_1 =
       &PTR___ZN4dice2bf2ai23_unnamed_Module_AI_cpp_15ConsoleClass434D1Ev_0094a598;
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 4;
  *(undefined4 *)(param_1 + 0x18) = 5;
  *(char **)(param_1 + 0x4c) = "bool";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_0073e188(param_1);
  *(char **)(param_1 + 0x50) = "std::string";
  *(char **)(param_1 + 0x54) = "ref2::Pos2";
  *(char **)(param_1 + 0x58) = "ref2::Pos2";
  *(char **)(param_1 + 0x5c) = "float";
  *(char **)(param_1 + 0x60) = "std::string";
  std::string::string(asStack_50,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_50);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  std::string::~string(asStack_50);
  std::string::string(asStack_44,"ref2::Pos2");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_44);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  std::string::~string(asStack_44);
  std::string::string(asStack_38,"ref2::Pos2");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_38);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  std::string::~string(asStack_38);
  std::string::string(asStack_2c,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_2c);
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  std::string::~string(asStack_2c);
  std::string::string(asStack_20,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_20);
  *(undefined4 *)(param_1 + 0x88) = uVar1;
  std::string::~string(asStack_20);
  return;
}


