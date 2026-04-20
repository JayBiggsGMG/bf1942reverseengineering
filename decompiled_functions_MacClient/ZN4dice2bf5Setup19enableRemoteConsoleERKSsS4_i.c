/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf5Setup19enableRemoteConsoleERKSsS4_i
 * Entry: 005da824
 * Naming: semantic
 */


void __ZN4dice2bf5Setup19enableRemoteConsoleERKSsS4_i
               (int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *(undefined1 *)(param_1 + 0x4ac) = 1;
  std::string::assign((string *)(param_1 + 0x4b0),(string *)param_2);
  std::string::assign((string *)(param_1 + 0x4bc),(string *)param_3);
  *(int *)(param_1 + 0x4c8) = (int)param_4;
  __ZN4dice2bf5Setup12initServicesERKSsS4_i(param_1,param_2,param_3,param_4);
  return;
}


