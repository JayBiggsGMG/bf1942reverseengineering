/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getIP
 * Entry: 003ed904
 * Naming: semantic
 */


/* dice::bf::GameServer::getIP() */

void dice::bf::GameServer::getIP(void)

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


