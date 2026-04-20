// Original: connectToChat
// Cleaned: connectToChat
// Address: 0x0810C2B0


/* dice::matchmaking::chat::Chat::connectToChat(std::string const&, int, std::string const&,
   std::string const&, std::string const&) */

void __thiscall
dice::matchmaking::chat::Chat::connectToChat
          (Chat *this,string *param_1,int param_2,string *param_3,string *param_4,string *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(*(int *)param_5 + *(int *)(*(int *)param_5 + -0xc)) =
       std::string::_Rep::_S_terminal;
  uVar3 = *(undefined4 *)param_5;
  *(undefined1 *)(*(int *)param_4 + *(int *)(*(int *)param_4 + -0xc)) =
       std::string::_Rep::_S_terminal;
  uVar1 = *(undefined4 *)param_4;
  *(undefined1 *)(*(int *)param_3 + *(int *)(*(int *)param_3 + -0xc)) =
       std::string::_Rep::_S_terminal;
  uVar2 = *(undefined4 *)param_3;
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  uVar3 = chatConnect(*(undefined4 *)param_1,param_2,uVar2,uVar1,uVar3,*(undefined4 *)(this + 0x14),
                      *(undefined4 *)(this + 0xc),*(undefined4 *)(this + 8),
                      *(undefined4 *)(this + 4),0);
  *(undefined4 *)this = uVar3;
  return;
}

