/*
 * Program: Battlefield 1942
 * Function: IDirectInputDeviceA_MacKeyboard::QueryInterface
 * Entry: 0000ef80
 * Naming: semantic
 */


/* IDirectInputDeviceA_MacKeyboard::QueryInterface(_GUID const&, void**) */

undefined8 __thiscall
IDirectInputDeviceA_MacKeyboard::QueryInterface
          (IDirectInputDeviceA_MacKeyboard *this,_GUID *param_1,void **param_2)

{
  *param_2 = (void *)0x0;
  _memcmp(param_1,&_IID_IUnknown,0x10);
  *param_2 = this;
  (**(code **)(*(int *)this + 4))(this);
  return 0;
}


