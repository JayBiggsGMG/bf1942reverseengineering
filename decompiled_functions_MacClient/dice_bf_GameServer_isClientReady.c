/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::isClientReady
 * Entry: 003edbd0
 * Naming: semantic
 */


/* dice::bf::GameServer::isClientReady(int) const */

undefined1 dice::bf::GameServer::isClientReady(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = getClient(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined1 *)(iVar1 + 9);
  }
  return uVar2;
}


