// Original: sendUserChatMessage
// Cleaned: sendUserChatMessage
// Address: 0x0810C490


/* dice::matchmaking::chat::Chat::sendUserChatMessage(std::string const&, std::string const&) */

void __thiscall
dice::matchmaking::chat::Chat::sendUserChatMessage(Chat *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)this != 0) {
    *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
         std::string::_Rep::_S_terminal;
    uVar1 = *(undefined4 *)param_2;
    *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
         std::string::_Rep::_S_terminal;
    chatSendUserMessage(*(undefined4 *)this,*(undefined4 *)param_1,uVar1,0);
  }
  return;
}

