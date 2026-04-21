/*
 * Program: Battlefield 1942
 * Function: _GetCurrentMacThreadID
 * Entry: 000297e0
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* _GetCurrentMacThreadID() */

undefined4 _GetCurrentMacThreadID(void)

{
  undefined4 local_10 [4];
  
  _GetCurrentThread(local_10);
  return local_10[0];
}


