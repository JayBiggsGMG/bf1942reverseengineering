// Original: kickPlayer
// Cleaned: kickPlayer
// Address: 0x0814FE30


/* dice::bf::GameServer::kickPlayer(int, char const*) */

void __thiscall dice::bf::GameServer::kickPlayer(GameServer *this,int param_1,char *param_2)

{
  string *psVar1;
  bool bVar2;
  ClientConnection *this_00;
  int iVar3;
  size_t __n;
  char *pcVar4;
  int unaff_EBX;
  int iVar5;
  
  iVar5 = param_1;
  this_00 = (ClientConnection *)getClient((int)this);
  if (this_00 == (ClientConnection *)0x0) goto LAB_0814fedd;
  iVar3 = ClientConnection::getPlayer(this_00);
  unaff_EBX = 0;
  if (iVar3 == 0) goto LAB_0814fedd;
  psVar1 = (string *)(iVar3 + 0x19c);
  __n = strlen(param_2);
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  pcVar4 = *(char **)(iVar3 + 0x19c);
  bVar2 = false;
  unaff_EBX = *(int *)(pcVar4 + -4);
  if (((0 < unaff_EBX) || (param_2 < pcVar4)) || (pcVar4 + *(int *)(pcVar4 + -0xc) < param_2)) {
    bVar2 = true;
  }
  if (bVar2) {
    iVar3 = *(int *)psVar1;
    std::string::_M_replace_safe<char_const*>
              (psVar1,iVar3,iVar3 + *(int *)(iVar3 + -0xc),param_2,param_2 + __n,iVar5);
    goto LAB_0814fedd;
  }
  pcVar4 = *(char **)psVar1;
  if ((uint)((int)param_2 - (int)pcVar4) < __n) {
    if (param_2 != pcVar4) {
      memmove(pcVar4,param_2,__n);
      goto LAB_0814ff04;
    }
  }
  else {
    memcpy(pcVar4,param_2,__n);
LAB_0814ff04:
    pcVar4 = *(char **)psVar1;
  }
  *(size_t *)(pcVar4 + -0xc) = __n;
  *(undefined1 *)(__n + *(int *)psVar1) = std::string::_Rep::_S_terminal;
LAB_0814fedd:
  (**(code **)(*(int *)this + 0x334))(this,param_1,0,unaff_EBX);
  return;
}

