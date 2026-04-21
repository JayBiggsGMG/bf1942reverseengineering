// Original: GameSpyHost
// Cleaned: GameSpyHost
// Address: 0x08111AD0


/* dice::matchmaking::gamespy::GameSpyHost::GameSpyHost(std::string,
   dice::matchmaking::HostMatchmaking*, std::string, unsigned int, int) */

void __thiscall
dice::matchmaking::gamespy::GameSpyHost::GameSpyHost
          (GameSpyHost *this,int *param_2,undefined4 param_3,int *param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  
  *(undefined ***)this = &PTR_update_086c6288;
  *(undefined1 *)(*param_4 + *(int *)(*param_4 + -0xc)) = std::string::_Rep::_S_terminal;
  uVar1 = goastrdup(*param_4);
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined1 *)(*param_2 + *(int *)(*param_2 + -0xc)) = std::string::_Rep::_S_terminal;
  uVar1 = goastrdup(*param_2);
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(this + 8) = param_3;
  this[0x14] = (GameSpyHost)0x0;
  this[0x1c] = (GameSpyHost)0x0;
  this[0x1d] = (GameSpyHost)0x0;
  *(undefined4 *)(this + 0x10) = param_5;
  *(undefined4 *)(this + 0x1020) = param_6;
  return;
}

