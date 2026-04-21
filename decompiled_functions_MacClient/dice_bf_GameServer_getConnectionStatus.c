/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getConnectionStatus
 * Entry: 003e6a50
 * Naming: semantic
 */


/* dice::bf::GameServer::getConnectionStatus(int, dice::ref2::io::ConnectionStatus&) */

undefined8 dice::bf::GameServer::getConnectionStatus(int param_1,ConnectionStatus *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = *(int **)(param_1 + 0x1a4);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x88))(piVar1,param_2);
  }
  return uVar2;
}


