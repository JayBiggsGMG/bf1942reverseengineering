// Original: leaveChannel
// Cleaned: leaveChannel
// Address: 0x0810C3E0


/* dice::matchmaking::chat::Chat::leaveChannel(std::string const&, std::string const&) */

void __thiscall
dice::matchmaking::chat::Chat::leaveChannel(Chat *this,string *param_1,string *param_2)

{
  if (*(int *)this == 0) {
    return;
  }
  *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
       std::string::_Rep::_S_terminal;
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  chatLeaveChannel();
  return;
}

