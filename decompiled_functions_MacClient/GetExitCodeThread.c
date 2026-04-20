/*
 * Program: Battlefield 1942
 * Function: _GetExitCodeThread
 * Entry: 00029b1c
 * Naming: semantic
 */


undefined8 _GetExitCodeThread(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  return 1;
}


