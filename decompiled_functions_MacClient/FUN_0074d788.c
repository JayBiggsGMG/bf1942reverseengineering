/*
 * Program: Battlefield 1942
 * Function: FUN_0074d788
 * Entry: 0074d788
 * Naming: address-based
 */


void FUN_0074d788(ConsoleObjectBaseImpl *param_1)

{
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,"getNSearchMaps");
  *(undefined ***)param_1 =
       &PTR___ZN4dice2bf2ai23_unnamed_Module_AI_cpp_15ConsoleClass334D1Ev_0094ca58;
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(char **)(param_1 + 0x4c) = "int";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_0073e188(param_1);
  return;
}


