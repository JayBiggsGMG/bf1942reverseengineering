/*
 * Program: Battlefield 1942
 * Function: FUN_0056fc9c
 * Entry: 0056fc9c
 * Naming: address-based
 */


void FUN_0056fc9c(ConsoleObjectBaseImpl *param_1)

{
  undefined4 uVar1;
  string asStack_30 [12];
  string asStack_24 [36];
  
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,"createUnspawnedAIPlayer")
  ;
  *(undefined ***)param_1 =
       &PTR___ZN4dice2bf34_unnamed_Module_BFMainNewRend_cpp_15ConsoleClass625D1Ev_0093a178;
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 2;
  *(undefined4 *)(param_1 + 0x18) = 2;
  *(char **)(param_1 + 0x4c) = "void";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_00562580(param_1);
  *(char **)(param_1 + 0x50) = "std::string";
  *(char **)(param_1 + 0x54) = "int";
  std::string::string(asStack_30,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_30);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  std::string::~string(asStack_30);
  std::string::string(asStack_24,"int");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_24);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  std::string::~string(asStack_24);
  return;
}


