/*
 * Program: Battlefield 1942
 * Function: _GetCurrentProcessId
 * Entry: 00023aec
 * Naming: semantic
 */


undefined4 _GetCurrentProcessId(void)

{
  undefined4 local_10 [2];
  undefined1 auStack_8 [8];
  
  _GetCurrentProcess(auStack_8);
  local_10[0] = 0;
  _GetProcessPID(auStack_8,local_10);
  return local_10[0];
}


