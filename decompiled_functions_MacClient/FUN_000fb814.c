/*
 * Program: Battlefield 1942
 * Function: FUN_000fb814
 * Entry: 000fb814
 * Naming: address-based
 */


void FUN_000fb814(ConsoleObjectBaseImpl *param_1)

{
  undefined4 uVar1;
  string asStack_30 [12];
  string asStack_24 [36];
  
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,"setRootObjectSpawner");
  *(undefined ***)param_1 =
       &PTR___ZN4dice4ref25world36_unnamed_Module_WorldObjTemplBF_cpp_15ConsoleClass697D1Ev_008fe788
  ;
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 2;
  *(undefined4 *)(param_1 + 0x18) = 2;
  *(char **)(param_1 + 0x4c) = "void";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_000faff4(param_1);
  *(char **)(param_1 + 0x50) = "int";
  *(char **)(param_1 + 0x54) = "std::string";
  std::string::string(asStack_30,"int");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_30);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  std::string::~string(asStack_30);
  std::string::string(asStack_24,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_24);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  std::string::~string(asStack_24);
  return;
}


