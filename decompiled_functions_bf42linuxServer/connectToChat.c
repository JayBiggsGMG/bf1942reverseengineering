// Original: connectToChat
// Cleaned: connectToChat
// Address: 0x080533B0


/* dice::bf::BfMultiplayerLobby::connectToChat(std::string, std::string, std::string, std::string)
    */

void dice::bf::BfMultiplayerLobby::connectToChat
               (int param_1,string *param_2,string *param_3,string *param_4)

{
  int *piVar1;
  int iVar2;
  allocator local_3c [16];
  int local_2c [7];
  
  std::string::assign((string *)(param_1 + 0x54));
  std::string::assign((string *)(param_1 + 0x58));
  if (*(int *)(param_1 + 0xc) != 0) {
    std::string::string((string *)local_2c,"peerchat.gamespy.com",local_3c);
    matchmaking::chat::Chat::connectToChat
              (*(Chat **)(param_1 + 0xc),(string *)local_2c,0x1a0b,param_2,param_3,param_4);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return;
}

