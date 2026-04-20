// Original: ASEHost
// Cleaned: ASEHost
// Address: 0x08110580


/* dice::matchmaking::ase::ASEHost::ASEHost(std::string, dice::matchmaking::HostMatchmaking*,
   std::string, unsigned int) */

void __thiscall
dice::matchmaking::ase::ASEHost::ASEHost
          (ASEHost *this,int *param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  char *pcVar1;
  
  *(undefined ***)this = &PTR_update_086c6208;
  *(undefined1 *)(*param_4 + *(int *)(*param_4 + -0xc)) = std::string::_Rep::_S_terminal;
  pcVar1 = strdup((char *)*param_4);
  *(char **)(this + 0xc) = pcVar1;
  *(undefined1 *)(*param_2 + *(int *)(*param_2 + -0xc)) = std::string::_Rep::_S_terminal;
  pcVar1 = strdup((char *)*param_2);
  *(char **)(this + 4) = pcVar1;
  *(undefined4 *)(this + 8) = param_3;
  *(undefined4 *)(this + 0x10) = param_5;
  aseHost = this;
  this[0x14] = (ASEHost)0x0;
  return;
}

