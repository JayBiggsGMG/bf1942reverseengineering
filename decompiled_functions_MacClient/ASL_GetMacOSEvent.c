/*
 * Program: Battlefield 1942
 * Function: ASL::GetMacOSEvent
 * Entry: 00005a68
 * Naming: semantic
 */


/* ASL::GetMacOSEvent(EventRecord*) */

ulonglong ASL::GetMacOSEvent(EventRecord *param_1)

{
  ulonglong uVar1;
  
  if (mNeedsKeyUpEvents != '\0') {
    _SetEventMask(0xffff);
  }
  uVar1 = _WaitNextEvent(mEventMask,param_1,mWNESleep,0);
  uVar1 = -((longlong)(-(uVar1 & 0xff) << 0x20) >> 0x3f);
  if ((uVar1 == 0) && (mGenerateModifierKeyEvents != '\0')) {
    uVar1 = CheckModifierKeys(param_1);
  }
  if (((uVar1 & 0xff) == 0) && (mGenerateUpdateEvents != '\0')) {
    uVar1 = _CheckUpdate(param_1);
    uVar1 = (-(uVar1 & 0xff) << 0x20) >> 0x3f;
  }
  if (((uVar1 & 0xff) == 0) && (mGenerateMouseMovedEvents != '\0')) {
    uVar1 = CheckMouseMove(param_1);
  }
  if ((uVar1 & 0xff) != 0) {
    RecordButtonEvent(param_1);
  }
  return uVar1;
}


