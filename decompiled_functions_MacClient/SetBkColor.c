/*
 * Program: Battlefield 1942
 * Function: _SetBkColor
 * Entry: 000273b8
 * Naming: semantic
 */


ulonglong _SetBkColor(int param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  ushort local_18;
  ushort local_16;
  ushort local_14;
  
  uVar3 = 0xffffffffffffffff;
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) {
    _GetPortBackColor(iVar1,&local_18);
    uVar3 = (ulonglong)(uint)((int)(uint)local_14 >> 8) << 0x10 |
            (ulonglong)(uint)((int)(uint)local_16 >> 8) << 8 | (longlong)((int)(uint)local_18 >> 8);
    local_18 = (ushort)param_2 & 0xff;
    local_16 = (ushort)((ulonglong)param_2 >> 8) & 0xff;
    local_14 = (ushort)((ulonglong)param_2 >> 0x10) & 0xff;
    _GetGWorld(&local_20,&local_1c);
    uVar2 = _GetGWorldDevice(iVar1);
    _SetGWorld(iVar1,uVar2);
    _RGBBackColor(&local_18);
    _SetGWorld(local_20,local_1c);
  }
  return uVar3;
}


