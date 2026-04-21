/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::PB_sendUDPPacket
 * Entry: 00553810
 * Naming: semantic
 */


/* dice::bf::Game::PB_sendUDPPacket(char const*, unsigned short, char const*, int) */

void dice::bf::Game::PB_sendUDPPacket(char *param_1,ushort param_2,char *param_3,int param_4)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  std::string::string(asStack_c0,"");
  std::string::string(asStack_b4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
  std::operator<<(aoStack_88,
                  "Game::PB_sendUDPPacket not implemented in Game, use GameServer, GameClient");
  ref2::Debug::~Debug(aDStack_a8);
  std::string::~string(asStack_b4);
  std::string::~string(asStack_c0);
  return;
}


