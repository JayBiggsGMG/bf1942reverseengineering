/*
 * Program: Battlefield 1942
 * Function: FUN_00102b48
 * Entry: 00102b48
 * Naming: address-based
 */


void FUN_00102b48(ConsoleObjectBaseImpl *param_1)

{
  undefined4 uVar1;
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,"submarineData");
  *(undefined ***)param_1 =
       &PTR___ZN4dice4ref25world36_unnamed_Module_WorldObjTemplBF_cpp_15ConsoleClass515D1Ev_009016c8
  ;
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 7;
  *(undefined4 *)(param_1 + 0x18) = 7;
  *(char **)(param_1 + 0x4c) = "void";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_000faff4(param_1);
  *(char **)(param_1 + 0x50) = "float";
  *(char **)(param_1 + 0x54) = "float";
  *(char **)(param_1 + 0x58) = "float";
  *(char **)(param_1 + 0x5c) = "float";
  *(char **)(param_1 + 0x60) = "float";
  *(char **)(param_1 + 100) = "float";
  *(char **)(param_1 + 0x68) = "float";
  std::string::string(asStack_70,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_70);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  std::string::~string(asStack_70);
  std::string::string(asStack_64,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_64);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  std::string::~string(asStack_64);
  std::string::string(asStack_58,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_58);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  std::string::~string(asStack_58);
  std::string::string(asStack_4c,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_4c);
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  std::string::~string(asStack_4c);
  std::string::string(asStack_40,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_40);
  *(undefined4 *)(param_1 + 0x88) = uVar1;
  std::string::~string(asStack_40);
  std::string::string(asStack_34,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_34);
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  std::string::~string(asStack_34);
  std::string::string(asStack_28,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_28);
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  std::string::~string(asStack_28);
  return;
}


