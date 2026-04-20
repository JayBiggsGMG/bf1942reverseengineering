/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::addRef
 * Entry: 0088e64c
 * Naming: semantic
 */


/* dice::bf::GameServer::addRef() */

longlong __thiscall dice::bf::GameServer::addRef(GameServer *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x114);
  *(int *)(this + 0x114) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


