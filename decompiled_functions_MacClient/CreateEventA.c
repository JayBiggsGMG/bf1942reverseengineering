/*
 * Program: Battlefield 1942
 * Function: _CreateEventA
 * Entry: 00029c9c
 * Naming: semantic
 */


ulonglong _CreateEventA(_SECURITY_ATTRIBUTES *param_1,int param_2,int param_3,longlong param_4)

{
  ulonglong uVar1;
  EventHANDLE *this;
  
  uVar1 = 0;
  if (param_4 != 0) {
    uVar1 = _FindEventByName((char *)param_4);
  }
  if ((uVar1 & 0xffffffff) == 0) {
    this = operator_new(0x11c);
    uVar1 = (ulonglong)(int)this;
    if (uVar1 != 0) {
      EventHANDLE::EventHANDLE(this,param_1,param_2,param_3,(char *)param_4);
    }
  }
  return uVar1;
}


