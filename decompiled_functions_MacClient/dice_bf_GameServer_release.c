/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::release
 * Entry: 0088e5fc
 * Naming: semantic
 */


/* dice::bf::GameServer::release() */

longlong __thiscall dice::bf::GameServer::release(GameServer *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 0x114) - 1;
  *(int *)(this + 0x114) = (int)lVar1;
  if ((lVar1 == 0) && (this != (GameServer *)0x0)) {
    (**(code **)(*(int *)this + 0x134))();
  }
  return lVar1;
}


