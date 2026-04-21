// Original: confirmReset
// Cleaned: confirmReset
// Address: 0x0813E750


/* dice::bf::GameServer::confirmReset(int) */

void dice::bf::GameServer::confirmReset(int param_1)

{
  int iVar1;
  
  iVar1 = getClient(param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 10) = 1;
  }
  return;
}

