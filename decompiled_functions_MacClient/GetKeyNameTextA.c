/*
 * Program: Battlefield 1942
 * Function: _GetKeyNameTextA
 * Entry: 0002c1a4
 * Naming: semantic
 */


size_t _GetKeyNameTextA(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  size_t sVar4;
  
  uVar1 = (ushort)((ulonglong)param_1 >> 0x10);
  uVar2 = ___CFStringMakeConstantString("ScanCode_%d");
  uVar2 = _CFStringCreateWithFormat(0,0,uVar2,uVar1 & 0x7f | uVar1 >> 1 & 0x80);
  uVar3 = ASL::GetResString((__CFString *)uVar2);
  _CFStringGetCString(uVar3,param_2,param_3,0);
  _CFRelease(uVar2);
  _CFRelease(uVar3);
  sVar4 = _strlen((char *)param_2);
  return sVar4;
}


