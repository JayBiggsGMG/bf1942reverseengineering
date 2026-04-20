/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::release
 * Entry: 008479f4
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::release() */

longlong __thiscall dice::ref2::io::NetServer::release(NetServer *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (NetServer *)0x0)) {
    (**(code **)(*(int *)this + 0xa0))();
  }
  return lVar1;
}


