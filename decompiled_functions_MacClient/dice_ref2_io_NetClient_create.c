/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::create
 * Entry: 00847a94
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::io::NetClient::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  NetClient *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x11c);
    if (this != (NetClient *)0x0) {
      NetClient(this);
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


