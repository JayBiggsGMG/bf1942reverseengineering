/*
 * Program: Battlefield 1942
 * Function: _MapVirtualKeyA
 * Entry: 0002c2d8
 * Naming: semantic
 */


ushort _MapVirtualKeyA(ulong param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  
  if (param_2 == 1) {
    uVar2 = PCToMacScanCode(param_1);
    uVar2 = MacScanCodeToPCVirtual(uVar2 & 0xff);
  }
  else {
    if (param_2 < 1) {
      if (-1 < param_2) {
        sVar1 = PCVirtualToMacScanCode((short)param_1);
        uVar2 = MacToPCScanCode(sVar1);
        return uVar2 & 0x7f;
      }
    }
    else if (param_2 < 3) {
      uVar2 = PCVK2Ascii((short)param_1);
      return uVar2 & 0xff;
    }
    uVar2 = 0;
  }
  return uVar2;
}


