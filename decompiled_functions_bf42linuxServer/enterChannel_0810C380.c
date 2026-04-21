// Original: enterChannel
// Cleaned: enterChannel
// Address: 0x0810C380


/* dice::matchmaking::chat::Chat::enterChannel(std::string const&, std::string const&) */

void __thiscall
dice::matchmaking::chat::Chat::enterChannel(Chat *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  if (*(int *)this != 0) {
    *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
         std::string::_Rep::_S_terminal;
    uVar1 = *(undefined4 *)param_2;
    puVar2 = (undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc));
    *puVar2 = std::string::_Rep::_S_terminal;
    chatEnterChannel(*(undefined4 *)this,*(undefined4 *)param_1,uVar1,*(undefined4 *)(this + 0x18),
                     *(undefined4 *)(this + 0x10),*(undefined4 *)(this + 4),0,puVar2);
  }
  return;
}

