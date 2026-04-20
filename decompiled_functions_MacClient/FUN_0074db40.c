/*
 * Program: Battlefield 1942
 * Function: FUN_0074db40
 * Entry: 0074db40
 * Naming: address-based
 */


void FUN_0074db40(ConsoleObjectBaseImpl *param_1)

{
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,"getRendCameraRotation");
  *(undefined ***)param_1 =
       &PTR___ZN4dice2bf2ai23_unnamed_Module_AI_cpp_15ConsoleClass328D1Ev_0094cc18;
  dice::ref2::Vec3::Vec3((Vec3 *)(param_1 + 0xa4));
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(char **)(param_1 + 0x4c) = "ref2::Vec3";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_0073e188(param_1);
  return;
}


