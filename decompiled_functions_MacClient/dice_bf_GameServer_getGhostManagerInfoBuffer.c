/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getGhostManagerInfoBuffer
 * Entry: 003e6a18
 * Naming: semantic
 */


/* dice::bf::GameServer::getGhostManagerInfoBuffer(int) const */

undefined4 dice::bf::GameServer::getGhostManagerInfoBuffer(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = getClient(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x6c);
  }
  return uVar2;
}


