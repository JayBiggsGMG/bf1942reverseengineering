/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::connect
 * Entry: 00276bb4
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::connect(std::string const&, unsigned int, __bool8, __bool8, unsigned
   int, __bool8) */

undefined8 __thiscall
dice::ref2::io::NetClient::connect
          (NetClient *this,undefined8 param_2,undefined8 param_3,char param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  char cVar2;
  
  if (param_4 == '\0') {
    uVar1 = _connect();
  }
  else {
    while (uVar1 = _connect(this,param_2,param_3,param_4,param_5,param_6,param_7),
          (int)uVar1 == 0x12) {
      MacYield();
    }
  }
  if (((int)uVar1 == 0) && (this[0xf9] != (NetClient)0x0)) {
    cVar2 = startReceiveThread(this);
    if (cVar2 == '\0') {
      (**(code **)(*(int *)this + 0x14))(this);
      uVar1 = 9;
    }
    else {
      _Sleep(0x32);
    }
  }
  return uVar1;
}


