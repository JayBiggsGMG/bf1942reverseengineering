/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setPassword
 * Entry: 003efb30
 * Naming: semantic
 */


/* dice::bf::GameServer::setPassword(std::string const&) */

undefined8 dice::bf::GameServer::setPassword(string *param_1)

{
  undefined8 uVar1;
  
  if (*(int **)(param_1 + 0x1a4) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x1a4) + 0x3c))();
  }
  return uVar1;
}


