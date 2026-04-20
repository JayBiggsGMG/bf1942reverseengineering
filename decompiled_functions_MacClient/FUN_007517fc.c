/*
 * Program: Battlefield 1942
 * Function: FUN_007517fc
 * Entry: 007517fc
 * Naming: address-based
 */


void FUN_007517fc(ConsoleObjectBaseImpl *param_1)

{
  undefined4 uVar1;
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,
             "createHomogenousCondition");
  *(undefined ***)param_1 =
       &PTR___ZN4dice2bf2ai23_unnamed_Module_AI_cpp_15ConsoleClass244D1Ev_0094e428;
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 4;
  *(undefined4 *)(param_1 + 0x18) = 4;
  *(char **)(param_1 + 0x4c) = "bool";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_0073e188(param_1);
  *(char **)(param_1 + 0x50) = "std::string";
  *(char **)(param_1 + 0x54) = "StrategyCondition::CompareType";
  *(char **)(param_1 + 0x58) = "StrategyCondition::Compare";
  *(char **)(param_1 + 0x5c) = "StrategyCondition::Conditional";
  std::string::string(asStack_40,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_40);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  std::string::~string(asStack_40);
  std::string::string(asStack_34,"StrategyCondition::CompareType");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_34);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  std::string::~string(asStack_34);
  std::string::string(asStack_28,"StrategyCondition::Compare");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_28);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  std::string::~string(asStack_28);
  std::string::string(asStack_1c,"StrategyCondition::Conditional");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_1c);
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  std::string::~string(asStack_1c);
  return;
}


