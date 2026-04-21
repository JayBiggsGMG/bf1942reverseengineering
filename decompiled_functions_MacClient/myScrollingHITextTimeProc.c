/*
 * Program: Battlefield 1942
 * Function: myScrollingHITextTimeProc
 * Entry: 000302cc
 * Naming: semantic
 */


/* myScrollingHITextTimeProc(__EventLoopTimer*, void*) */

void myScrollingHITextTimeProc(__EventLoopTimer *param_1,void *param_2)

{
  undefined8 uVar1;
  undefined4 local_30;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  uint uStack_1c;
  
  local_28 = 0;
  local_20 = 0x43300000;
  uStack_1c = (uint)*(ushort *)((int)param_2 + 0x14);
  local_24 = *(float *)((int)param_2 + 0x1c) +
             (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503599627370496.0);
  if (*(float *)((int)param_2 + 0x20) - 10.0 <= local_24) {
    local_24 = 0.0;
  }
  _GetCurrentEventTime();
  _CreateEvent(0,0x7363726c,10);
  _SetEventParameter(local_30,0x6f72676e,0x68697074,8,&local_28);
  uVar1 = _GetControlEventTarget(*(undefined4 *)param_2);
  _SendEventToEventTarget(local_30,uVar1);
  _ReleaseEvent(local_30);
  return;
}


