/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::addRef
 * Entry: 0089226c
 * Naming: semantic
 */


/* dice::bf::GameClient::addRef() */

longlong __thiscall dice::bf::GameClient::addRef(GameClient *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x114);
  *(int *)(this + 0x114) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


