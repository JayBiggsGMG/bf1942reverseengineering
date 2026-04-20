/*
 * Program: Battlefield 1942
 * Function: FUN_00101d08
 * Entry: 00101d08
 * Naming: address-based
 */


void FUN_00101d08(ConsoleObjectBaseImpl *param_1)

{
  undefined4 uVar1;
  string asStack_20 [32];
  
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,"seatAnimationUpperBody");
  *(undefined ***)param_1 =
       &PTR___ZN4dice4ref25world36_unnamed_Module_WorldObjTemplBF_cpp_15ConsoleClass537D1Ev_009010a8
  ;
  std::string::string((string *)(param_1 + 0xa4));
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(char **)(param_1 + 0x4c) = "std::string";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_000faff4(param_1);
  *(char **)(param_1 + 0x50) = "std::string";
  std::string::string(asStack_20,"std::string");
  uVar1 = dice::ref2::ConsoleObjectBaseImpl::getValueForArgType(param_1,asStack_20);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  std::string::~string(asStack_20);
  return;
}


