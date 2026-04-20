// Original: getGhostManagerInfoBuffer
// Cleaned: getGhostManagerInfoBuffer
// Address: 0x0813A190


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
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x7c);
  }
  return uVar2;
}

