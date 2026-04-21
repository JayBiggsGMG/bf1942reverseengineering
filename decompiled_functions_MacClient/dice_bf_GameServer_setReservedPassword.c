/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setReservedPassword
 * Entry: 003efc00
 * Naming: semantic
 */


/* dice::bf::GameServer::setReservedPassword(std::string const&, int) */

undefined8 dice::bf::GameServer::setReservedPassword(string *param_1,int param_2)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = *(int **)(param_1 + 0x1a4);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_2);
  }
  return uVar2;
}


