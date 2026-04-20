/*
 * Program: Battlefield 1942
 * Function: FUN_0074c08c
 * Entry: 0074c08c
 * Naming: address-based
 */


void FUN_0074c08c(ConsoleObjectBaseImpl *param_1)

{
  undefined4 uVar1;
  string asStack_20 [32];
  
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,
             "getVehicleStrategicMapName");
  *(undefined ***)param_1 =
       &PTR___ZN4dice2bf2ai23_unnamed_Module_AI_cpp_15ConsoleClass356D1Ev_0094c0b8;
  std::string::string((string *)(param_1 + 0xa4));
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 1;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(char **)(param_1 + 0x4c) = "std::string";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_0073e188(param_1);
  *(char **)(param_1 + 0x50) = "int";
  std::string::string(asStack_20,"int");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_20);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  std::string::~string(asStack_20);
  return;
}


