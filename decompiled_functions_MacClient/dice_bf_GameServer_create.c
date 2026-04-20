/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::create
 * Entry: 008c43d4
 * Naming: semantic
 */


/* dice::bf::GameServer::create(unsigned int, dice::ref2::IBase*) */

longlong dice::bf::GameServer::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  GameServer *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x554);
    if (this != (GameServer *)0x0) {
      GameServer(this);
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


