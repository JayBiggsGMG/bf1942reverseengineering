/*
 * Program: Battlefield 1942
 * Function: FUN_000fb2a0
 * Entry: 000fb2a0
 * Naming: address-based
 */


void FUN_000fb2a0(ConsoleObjectBaseImpl *param_1)

{
  undefined4 uVar1;
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultStaticObjectName,"setForwardSpeed");
  *(undefined ***)param_1 =
       &PTR___ZN4dice4ref25world36_unnamed_Module_WorldObjTemplBF_cpp_15ConsoleClass706D1Ev_008fe558
  ;
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 3;
  *(undefined4 *)(param_1 + 0x18) = 3;
  *(char **)(param_1 + 0x4c) = "void";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_000faff4(param_1);
  *(char **)(param_1 + 0x50) = "int";
  *(char **)(param_1 + 0x54) = "float";
  *(char **)(param_1 + 0x58) = "float";
  std::string::string(asStack_40,"int");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_40);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  std::string::~string(asStack_40);
  std::string::string(asStack_34,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_34);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  std::string::~string(asStack_34);
  std::string::string(asStack_28,"float");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_28);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  std::string::~string(asStack_28);
  return;
}


