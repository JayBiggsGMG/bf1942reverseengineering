/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::getConnectionStatus
 * Entry: 00408fe8
 * Naming: semantic
 */


/* dice::bf::GameClient::getConnectionStatus(dice::ref2::io::ConnectionStatus&) */

undefined8 dice::bf::GameClient::getConnectionStatus(ConnectionStatus *param_1)

{
  undefined8 uVar1;
  
  if (*(int **)(param_1 + 0x148) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x148) + 0x68))();
  }
  return uVar1;
}


