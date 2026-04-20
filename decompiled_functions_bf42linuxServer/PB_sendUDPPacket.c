// Original: PB_sendUDPPacket
// Cleaned: PB::sendUDPPacket
// Address: 0x080675C0


/* dice::bf::Game::PB_sendUDPPacket(char const*, unsigned short, char const*, int) */

void dice::bf::Game::PB_sendUDPPacket(char *param_1,ushort param_2,char *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  allocator local_13c [16];
  int local_12c [4];
  allocator local_11c [16];
  int local_10c [4];
  Debug local_fc [16];
  ostream local_ec [224];
  
  std::string::string((string *)local_10c,"",local_11c);
  std::string::string((string *)local_12c,"",local_13c);
  ref2::Debug::Debug(local_fc,4,(string *)local_12c,0,(string *)local_10c);
  std::operator<<(local_ec,
                  "Game::PB_sendUDPPacket not implemented in Game, use GameServer, GameClient");
  ref2::Debug::~Debug(local_fc);
  LOCK();
  piVar1 = (int *)(local_12c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_10c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_10c[0] + -0xc));
  }
  return;
}

