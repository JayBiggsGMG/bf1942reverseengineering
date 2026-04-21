/*
 * Program: Battlefield 1942
 * Function: FUN_0056a0d0
 * Entry: 0056a0d0
 * Naming: address-based
 */


void FUN_0056a0d0(ConsoleObjectBaseImpl *param_1)

{
  dice::ref2::ConsoleObjectBaseImpl::ConsoleObjectBaseImpl
            (param_1,dice::ref2::ConsoleObject::mDefaultDynamicObjectName,"disableConsoleInfoServer"
            );
  *(undefined ***)param_1 =
       &PTR___ZN4dice2bf34_unnamed_Module_BFMainNewRend_cpp_15ConsoleClass798D1Ev_00937af8;
  param_1[0xa1] = (ConsoleObjectBaseImpl)0x1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = dice::ref2::ConsoleObject::mDefaultAccess;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(char **)(param_1 + 0x4c) = "void";
  param_1[0xa0] = (ConsoleObjectBaseImpl)0x0;
  FUN_00562580(param_1);
  return;
}


