// Original: sendConnectDenied
// Cleaned: sendConnectDenied
// Address: 0x0843D2A0


/* dice::ref2::io::NetServer::sendConnectDenied(unsigned int) */

int __thiscall dice::ref2::io::NetServer::sendConnectDenied(NetServer *this,uint param_1)

{
  char cVar1;
  NetServer local_1c [2];
  byte local_1a;
  uint local_14;
  
  local_1a = local_1a & 0xf | 0x30;
  local_1c[0] = this[0x74];
  local_14 = param_1;
  cVar1 = (**(code **)(**(int **)(this + 0x6c) + 4))(*(undefined4 *)(this + 0x6c),local_1c,0x10);
  return ((cVar1 == '\0') - 1 & 0xfffffffa) + 6;
}

