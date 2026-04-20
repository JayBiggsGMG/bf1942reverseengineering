// Original: isClientReady
// Cleaned: isClientReady
// Address: 0x08141D90


/* dice::bf::GameServer::isClientReady(int) const */

undefined1 dice::bf::GameServer::isClientReady(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = getClient(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined1 *)(iVar1 + 9);
  }
  return uVar2;
}

