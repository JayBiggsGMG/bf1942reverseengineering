/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::kickPlayerByName
 * Entry: 003ee73c
 * Naming: semantic
 */


/* dice::bf::GameServer::kickPlayerByName(std::string const&) */

void dice::bf::GameServer::kickPlayerByName(string *param_1)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x14))();
  if (piVar2 != (int *)0x0) {
    uVar1 = (**(code **)(*piVar2 + 0x48))();
    (**(code **)(*(int *)param_1 + 0x334))(param_1,uVar1,0);
  }
  return;
}


