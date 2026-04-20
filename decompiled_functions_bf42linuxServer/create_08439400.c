// Original: create
// Cleaned: create
// Address: 0x08439400


/* dice::ref2::io::NetServer::create(unsigned int, dice::ref2::IBase*) */

int dice::ref2::io::NetServer::create(uint param_1,IBase *param_2)

{
  int iVar1;
  NetServer *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x10c);
    NetServer(this);
    iVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

