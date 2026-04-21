/*
 * Program: Battlefield 1942
 * Function: BringApplicationToFront
 * Entry: 0000af38
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* BringApplicationToFront() */

void BringApplicationToFront(void)

{
  char local_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  _GetFrontProcess(auStack_20);
  _GetCurrentProcess(auStack_28);
  while (_SameProcess(auStack_28,auStack_20,local_30), local_30[0] == '\0') {
    _SetFrontProcess(auStack_28);
    _WaitNextEvent(0,auStack_18,0,0);
    _GetFrontProcess(auStack_20);
  }
  return;
}


