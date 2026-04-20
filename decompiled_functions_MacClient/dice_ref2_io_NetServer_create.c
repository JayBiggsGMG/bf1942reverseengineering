/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::create
 * Entry: 00847968
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::io::NetServer::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  NetServer *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x144);
    if (this != (NetServer *)0x0) {
      NetServer(this);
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


