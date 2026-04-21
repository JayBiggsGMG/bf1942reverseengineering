/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::killPlayer
 * Entry: 003f44d0
 * Naming: semantic
 */


/* dice::bf::GameServer::killPlayer(int) */

bool dice::bf::GameServer::killPlayer(int param_1)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*ref2::world::playerManager + 0x18))();
  if (lVar1 != 0) {
    killPlayer((GameServer *)param_1,lVar1,0);
  }
  return lVar1 != 0;
}


