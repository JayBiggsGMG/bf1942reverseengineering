/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::handleDownloadManagerEvent
 * Entry: 00409dd0
 * Naming: semantic
 */


/* dice::bf::GameClient::handleDownloadManagerEvent(dice::bf::GameEvent*) */

undefined8 __thiscall
dice::bf::GameClient::handleDownloadManagerEvent(GameClient *this,GameEvent *param_1)

{
  if ((*(int *)(param_1 + 0xc) == 3) && (*(void **)(param_1 + 0x10) != (void *)0x0)) {
    operator_delete(*(void **)(param_1 + 0x10));
  }
  return 1;
}


