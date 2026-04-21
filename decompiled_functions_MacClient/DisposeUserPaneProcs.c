/*
 * Program: Battlefield 1942
 * Function: DisposeUserPaneProcs
 * Entry: 0000c200
 * Naming: semantic
 */


/* DisposeUserPaneProcs(OpaqueControlRef*) */

undefined8 DisposeUserPaneProcs(OpaqueControlRef *param_1)

{
  short sVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 auStack_14 [20];
  
  sVar1 = _GetControlData(param_1,0,0x64726177,4,&local_20,auStack_14);
  if (sVar1 == 0) {
    _DisposeControlUserPaneDrawUPP(local_20);
  }
  sVar1 = _GetControlData(param_1,0,0x68697474,4,&local_1c,auStack_14);
  if (sVar1 == 0) {
    _DisposeControlUserPaneHitTestUPP(local_1c);
  }
  sVar1 = _GetControlData(param_1,0,0x7472616b,4,&local_18,auStack_14);
  if (sVar1 == 0) {
    _DisposeControlUserPaneTrackingUPP(local_18);
  }
  return 0;
}


