/*
 * Program: Battlefield 1942
 * Function: GameDisplay::GetDisplayID
 * Entry: 0000830c
 * Naming: semantic
 */


/* GameDisplay::GetDisplayID() */

int GameDisplay::GetDisplayID(void)

{
  undefined8 uVar1;
  int local_10 [4];
  
  local_10[0] = DAT_008f1034;
  if (DAT_008f1034 == 0) {
    local_10[0] = 0;
    uVar1 = _GetMainDevice();
    _DMGetDisplayIDByGDevice(uVar1,local_10,1);
  }
  return local_10[0];
}


