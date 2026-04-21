/*
 * Program: Battlefield 1942
 * Function: SetupUserPaneProcs
 * Entry: 0000c0e0
 * Naming: semantic
 */


/* SetupUserPaneProcs(OpaqueControlRef*, void (*)(OpaqueControlRef*, short), short
   (*)(OpaqueControlRef*, Point), short (*)(OpaqueControlRef*, Point, void (*)(OpaqueControlRef*,
   short))) */

undefined8
SetupUserPaneProcs(OpaqueControlRef *param_1,_func_void_OpaqueControlRef_ptr_short *param_2,
                  _func_short_OpaqueControlRef_ptr_Point *param_3,
                  _func_short_OpaqueControlRef_ptr_Point__func_void_OpaqueControlRef_ptr_short_ptr
                  *param_4)

{
  undefined8 uVar1;
  uint local_20;
  uint local_1c;
  uint local_18 [6];
  
  uVar1 = 0;
  if (param_1 == (OpaqueControlRef *)0x0) {
    uVar1 = 0xffffffffffffffce;
  }
  else {
    if (param_2 != (_func_void_OpaqueControlRef_ptr_short *)0x0) {
      local_20 = _NewControlUserPaneDrawUPP(param_2);
      if (local_20 == 0) {
        uVar1 = 0xffffffffffffff94;
      }
      else {
        uVar1 = _SetControlData(param_1,0,0x64726177,4,&local_20);
      }
    }
    if ((param_3 != (_func_short_OpaqueControlRef_ptr_Point *)0x0) && ((short)uVar1 == 0)) {
      local_1c = _NewControlUserPaneHitTestUPP(param_3);
      if (local_1c == 0) {
        uVar1 = 0xffffffffffffff94;
      }
      else {
        uVar1 = _SetControlData(param_1,0,0x68697474,4,&local_1c);
      }
    }
    if ((param_4 !=
         (_func_short_OpaqueControlRef_ptr_Point__func_void_OpaqueControlRef_ptr_short_ptr *)0x0) &&
       ((short)uVar1 == 0)) {
      local_18[0] = _NewControlUserPaneTrackingUPP(param_4);
      if (local_18[0] == 0) {
        uVar1 = 0xffffffffffffff94;
      }
      else {
        uVar1 = _SetControlData(param_1,0,0x7472616b,4,local_18);
      }
    }
  }
  return uVar1;
}


