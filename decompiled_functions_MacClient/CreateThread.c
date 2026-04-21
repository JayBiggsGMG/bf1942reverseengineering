/*
 * Program: Battlefield 1942
 * Function: _CreateThread
 * Entry: 00029a34
 * Naming: semantic
 */


ThreadHANDLE *
_CreateThread(undefined8 param_1,ulong param_2,_func_ulong_void_ptr *param_3,void *param_4,
             uint param_5,int *param_6)

{
  ThreadHANDLE *this;
  
  MacPrepareMainThread();
  this = operator_new(0x1c);
  if (this != (ThreadHANDLE *)0x0) {
    ThreadHANDLE::ThreadHANDLE(this,param_3,param_4,param_2,param_5 >> 2 & 1);
  }
  if (*(int *)(this + 8) == 0) {
    if (this != (ThreadHANDLE *)0x0) {
      (**(code **)(*(int *)this + 0x10))(this);
    }
    this = (ThreadHANDLE *)0x0;
  }
  else if (param_6 != (int *)0x0) {
    *param_6 = *(int *)(this + 8);
  }
  return this;
}


