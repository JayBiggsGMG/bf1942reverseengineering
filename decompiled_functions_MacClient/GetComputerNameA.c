/*
 * Program: Battlefield 1942
 * Function: _GetComputerNameA
 * Entry: 00023c04
 * Naming: semantic
 */


undefined8 _GetComputerNameA(undefined8 param_1,uint *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  byte local_110 [272];
  
  lVar1 = _CSCopyMachineName();
  if (lVar1 == 0) {
    uVar2 = 0;
  }
  else {
    _CFStringGetPascalString(lVar1,local_110,0x100,0);
    _CFRelease(lVar1);
    if ((uint)local_110[0] < *param_2) {
      _p2cstrcpy(param_1,local_110);
      uVar2 = 1;
      *param_2 = (uint)local_110[0];
    }
    else {
      *param_2 = (uint)local_110[0];
      uVar2 = 0;
    }
  }
  return uVar2;
}


