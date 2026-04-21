/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getServerAddress
 * Entry: 003e69c8
 * Naming: semantic
 */


/* dice::bf::GameServer::getServerAddress() const */

void dice::bf::GameServer::getServerAddress(void)

{
  string *in_r3;
  int in_r4;
  
  if (*(int **)(in_r4 + 0x1a4) == (int *)0x0) {
    std::string::string(in_r3,"");
  }
  else {
    (**(code **)(**(int **)(in_r4 + 0x1a4) + 0x98))();
  }
  return;
}


