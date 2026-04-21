/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::shutDown
 * Entry: 00276314
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::shutDown() */

void __thiscall dice::ref2::io::NetClient::shutDown(NetClient *this)

{
  SWConnection *this_00;
  
  if (this[0xf9] != (NetClient)0x0) {
    endReceiveThread(this);
  }
  (**(code **)(*(int *)this + 0x18))(this,0xd);
  if (*(void **)(this + 0xd4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xd4));
    *(undefined4 *)(this + 0xd4) = 0;
  }
  if (*(void **)(this + 0xf4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0xf4));
    *(undefined4 *)(this + 0xf4) = 0;
  }
  if (*(int **)(this + 0xdc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xdc) + 0x44))();
    *(undefined4 *)(this + 0xdc) = 0;
  }
  *(undefined4 *)(this + 0xd8) = 0;
  this_00 = *(SWConnection **)(this + 0xbc);
  if (this_00 != (SWConnection *)0x0) {
    SWConnection::~SWConnection(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0xbc) = 0;
  }
  return;
}


