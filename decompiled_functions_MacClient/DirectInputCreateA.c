/*
 * Program: Battlefield 1942
 * Function: DirectInputCreateA
 * Entry: 00010a9c
 * Naming: semantic
 */


/* DirectInputCreateA(HINSTANCE__*, unsigned long, IDirectInputA**, IUnknown*) */

longlong DirectInputCreateA(HINSTANCE__ *param_1,ulong param_2,IDirectInputA **param_3,
                           IUnknown *param_4)

{
  longlong lVar1;
  IDirectInput_Mac *this;
  
  if (DAT_0097e430 == (IDirectInput_Mac *)0x0) {
    this = operator_new(8);
    if (this != (IDirectInput_Mac *)0x0) {
      IDirectInput_Mac::IDirectInput_Mac(this);
    }
    lVar1 = (**(code **)(*(int *)this + 0x1c))(this,param_1,param_2);
    if (lVar1 == 0) {
      *param_3 = (IDirectInputA *)this;
      lVar1 = 0;
      DAT_0097e430 = this;
    }
    else if (this != (IDirectInput_Mac *)0x0) {
      (**(code **)(*(int *)this + 0x24))(this);
    }
  }
  else {
    (**(code **)(*(int *)DAT_0097e430 + 4))();
    lVar1 = 0;
    *param_3 = (IDirectInputA *)DAT_0097e430;
  }
  return lVar1;
}


