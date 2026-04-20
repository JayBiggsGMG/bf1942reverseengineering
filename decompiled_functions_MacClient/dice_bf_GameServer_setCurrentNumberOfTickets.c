/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setCurrentNumberOfTickets
 * Entry: 003fa858
 * Naming: semantic
 */


/* dice::bf::GameServer::setCurrentNumberOfTickets(unsigned int, unsigned int) */

GameServer * __thiscall
dice::bf::GameServer::setCurrentNumberOfTickets(GameServer *this,uint param_1,uint param_2)

{
  TeamScore *this_00;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    this_00 = (TeamScore *)(**(code **)(*ref2::world::scoreManager + 0x10))();
    this = (GameServer *)ref2::world::TeamScore::setTickets(this_00,param_2);
  }
  return this;
}


