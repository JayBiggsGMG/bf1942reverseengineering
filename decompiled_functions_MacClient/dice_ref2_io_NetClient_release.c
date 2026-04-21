/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::release
 * Entry: 00847b20
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::release() */

longlong __thiscall dice::ref2::io::NetClient::release(NetClient *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (NetClient *)0x0)) {
    ~NetClient(this);
    operator_delete(this);
  }
  return lVar1;
}


