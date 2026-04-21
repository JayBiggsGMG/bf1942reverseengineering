// Original: getUsers
// Cleaned: getUsers
// Address: 0x0810C4F0


/* dice::matchmaking::chat::Chat::getUsers(std::string const&) */

void __thiscall dice::matchmaking::chat::Chat::getUsers(Chat *this,string *param_1)

{
  if (*(int *)this != 0) {
    *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
         std::string::_Rep::_S_terminal;
    chatEnumUsers(*(undefined4 *)this,*(undefined4 *)param_1,*(undefined4 *)(this + 0x1c),
                  *(undefined4 *)(this + 4),0);
  }
  return;
}

