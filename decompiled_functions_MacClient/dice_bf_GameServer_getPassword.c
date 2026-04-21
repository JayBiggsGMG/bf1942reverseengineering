/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::getPassword
 * Entry: 003efb70
 * Naming: semantic
 */


/* dice::bf::GameServer::getPassword() const */

void dice::bf::GameServer::getPassword(void)

{
  int *piVar1;
  string *in_r3;
  string *psVar2;
  int in_r4;
  string asStack_20 [32];
  
  piVar1 = *(int **)(in_r4 + 0x1a4);
  if (piVar1 == (int *)0x0) {
    std::string::string(asStack_20,"");
    psVar2 = asStack_20;
  }
  else {
    psVar2 = (string *)(**(code **)(*piVar1 + 0x48))();
  }
  std::string::string(in_r3,psVar2);
  if (piVar1 == (int *)0x0) {
    std::string::~string(asStack_20);
  }
  return;
}


