/*
 * Program: Battlefield 1942
 * Function: GameDisplay::ValidDisplayID
 * Entry: 000084a4
 * Naming: semantic
 */


/* GameDisplay::ValidDisplayID(unsigned long) */

undefined8 GameDisplay::ValidDisplayID(ulong param_1)

{
  ulonglong uVar1;
  short sVar3;
  undefined8 uVar2;
  longlong unaff_r31;
  ulong local_20 [8];
  
  local_20[0] = 0xffffffff;
  for (uVar1 = _GetDeviceList(); (uVar1 & 0xffffffff) != 0; uVar1 = _GetNextDevice(uVar1)) {
    sVar3 = _DMGetDisplayIDByGDevice(uVar1,local_20,0);
    unaff_r31 = (longlong)sVar3;
    if ((unaff_r31 != 0) || (local_20[0] == param_1)) break;
  }
  if (((int)unaff_r31 == 0) && ((uVar1 & 0xffffffff) != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


