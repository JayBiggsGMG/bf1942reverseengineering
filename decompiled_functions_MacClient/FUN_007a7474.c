/*
 * Program: Battlefield 1942
 * Function: FUN_007a7474
 * Entry: 007a7474
 * Naming: address-based
 */


int * FUN_007a7474(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar5;
  longlong lVar4;
  int *piVar6;
  
  piVar6 = (int *)0x0;
  iVar5 = FUN_007aaf30();
  if (iVar5 != 0) {
    piVar6 = (int *)param_1[0x117];
    FUN_007a5bec(param_1);
    FUN_007a7410(param_1[0x116]);
    param_1[0x116] = 0;
    lVar4 = FUN_007a5d64(param_1);
    if (lVar4 != 0) {
      _HIDReportErrorNum("hid_DisposeDevice: HIDCloseReleaseInterface error: 0x%8.8X.");
    }
    if ((*param_1 != 0) && (lVar4 = _IODestroyPlugInInterface(), lVar4 != 0)) {
      _HIDReportErrorNum("hid_DisposeDevice: IODestroyPlugInInterface error: 0x%8.8X.");
    }
    if ((param_1[4] != 0) && (lVar4 = _IOObjectRelease(), lVar4 != 0)) {
      _HIDReportErrorNum("hid_DisposeDevice: IOObjectRelease error: 0x%8.8X.");
    }
    piVar2 = piVar6;
    piVar3 = DAT_00950c64;
    if (DAT_00950c64 != param_1) {
      do {
        piVar1 = piVar3;
        piVar6 = DAT_00950c64;
        piVar2 = DAT_00950c64;
        if (piVar1 == (int *)0x0) goto LAB_007a756c;
        piVar3 = (int *)piVar1[0x117];
      } while ((int *)piVar1[0x117] != param_1);
      piVar6 = (int *)param_1[0x117];
      piVar1[0x117] = (int)piVar6;
      piVar2 = DAT_00950c64;
    }
LAB_007a756c:
    DAT_00950c64 = piVar2;
    _free(param_1);
  }
  DAT_00950c68 = FUN_007a7598();
  return piVar6;
}


