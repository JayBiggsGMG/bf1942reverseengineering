/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::init
 * Entry: 0027622c
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::init(__bool8) */

undefined8 __thiscall dice::ref2::io::NetClient::init(NetClient *this,NetClient param_2)

{
  char cVar3;
  undefined8 uVar1;
  SWConnection *this_00;
  void *pvVar2;
  
  cVar3 = (**(code **)*socketManager)();
  if (cVar3 == '\0') {
    uVar1 = 6;
  }
  else {
    this_00 = operator_new(0x10c);
    if (this_00 != (SWConnection *)0x0) {
      SWConnection::SWConnection(this_00);
    }
    *(SWConnection **)(this + 0xbc) = this_00;
    if (this_00 == (SWConnection *)0x0) {
      uVar1 = 7;
    }
    else {
      pvVar2 = operator_new__(0x5c1);
      *(void **)(this + 0xd4) = pvVar2;
      if (pvVar2 == (void *)0x0) {
        uVar1 = 7;
      }
      else {
        pvVar2 = operator_new__(0x5c1);
        *(void **)(this + 0xf4) = pvVar2;
        if (pvVar2 == (void *)0x0) {
          uVar1 = 7;
        }
        else {
          *(undefined4 *)(this + 0xc0) = 0;
          uVar1 = 0;
          this[0xf8] = (NetClient)0x1;
          this[0xf9] = param_2;
        }
      }
    }
  }
  return uVar1;
}


