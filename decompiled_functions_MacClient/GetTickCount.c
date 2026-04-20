/*
 * Program: Battlefield 1942
 * Function: _GetTickCount
 * Entry: 0000ad64
 * Naming: semantic
 */


void _GetTickCount(void)

{
  double dVar1;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_1c = 0;
  local_20 = 0;
  GetTimebase(&local_20);
  dVar1 = (double)FUN_007a484c(local_20,local_1c);
  FUN_007a4420(dVar1 * DAT_0097e1f8);
  return;
}


