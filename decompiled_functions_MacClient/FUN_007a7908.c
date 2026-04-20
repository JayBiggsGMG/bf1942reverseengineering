/*
 * Program: Battlefield 1942
 * Function: FUN_007a7908
 * Entry: 007a7908
 * Naming: address-based
 */


longlong FUN_007a7908(undefined8 param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int *local_40;
  undefined4 local_3c [15];
  
  lVar5 = 0;
  local_3c[0] = 0;
  local_40 = (int *)0x0;
  if (*param_2 == 0) {
    uVar2 = _CFUUIDGetConstantUUIDWithBytes(0,0xfa,0x12,0xfa,0x38,0x6f,0x1a,0x11);
    uVar3 = _CFUUIDGetConstantUUIDWithBytes(0,0xc2,0x44,0xe8,0x58,0x10,0x9c,0x11);
    lVar5 = _IOCreatePlugInInterfaceForService(param_1,uVar2,uVar3,&local_40,local_3c);
    if (lVar5 == 0) {
      iVar1 = *local_40;
      uVar2 = _CFUUIDGetConstantUUIDWithBytes(0,0x78,0xbd,0x42,0xc,0x6f,0x14,0x11);
      _CFUUIDGetUUIDBytes(&local_50,uVar2);
      lVar4 = (**(code **)(iVar1 + 4))(local_40,local_50,local_4c,local_48,local_44,param_2);
      if (lVar4 != 0) {
        _HIDReportErrorNum(s_Couldn_t_query_HID_class_device_i_007e15e8);
      }
      _IODestroyPlugInInterface(local_40);
    }
    else {
      _HIDReportErrorNum("Failed to create **plugInInterface via IOCreatePlugInInterfaceForService."
                         ,lVar5);
    }
  }
  param_2 = (int *)*param_2;
  if ((param_2 != (int *)0x0) && (lVar5 = (**(code **)(*param_2 + 0x20))(param_2,0), lVar5 != 0)) {
    _HIDReportErrorNum("Failed to open pDevice->interface via open.",lVar5);
  }
  return lVar5;
}


