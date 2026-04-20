/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::confirmReset
 * Entry: 003ea854
 * Naming: semantic
 */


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


