/*
 * Program: Battlefield 1942
 * Function: IDirectInput_Mac::QueryInterface
 * Entry: 000105ec
 * Naming: semantic
 */


/* IDirectInput_Mac::QueryInterface(_GUID const&, void**) */

undefined8 __thiscall
IDirectInput_Mac::QueryInterface(IDirectInput_Mac *this,_GUID *param_1,void **param_2)

{
  *param_2 = (void *)0x0;
  _memcmp(param_1,&_IID_IUnknown,0x10);
  *param_2 = this;
  (**(code **)(*(int *)this + 4))(this);
  return 0;
}


