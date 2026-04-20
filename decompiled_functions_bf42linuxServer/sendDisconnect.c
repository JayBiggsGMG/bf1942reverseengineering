// Original: sendDisconnect
// Cleaned: sendDisconnect
// Address: 0x0843D3D0


/* dice::ref2::io::NetServer::sendDisconnect(unsigned int, std::string const&) */

int __thiscall
dice::ref2::io::NetServer::sendDisconnect(NetServer *this,uint param_1,string *param_2)

{
  char cVar1;
  NetServer local_21c [2];
  byte local_21a;
  uint local_214;
  char local_210 [516];
  
  local_21a = local_21a & 0xf | 0x50;
  local_21c[0] = this[0x74];
  local_214 = param_1;
  *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
       std::string::_Rep::_S_terminal;
  strncpy(local_210,*(char **)param_2,0x200);
  cVar1 = (**(code **)(**(int **)(this + 0x6c) + 4))(*(undefined4 *)(this + 0x6c),local_21c,0x20c);
  return ((cVar1 == '\0') - 1 & 0xfffffffa) + 6;
}

