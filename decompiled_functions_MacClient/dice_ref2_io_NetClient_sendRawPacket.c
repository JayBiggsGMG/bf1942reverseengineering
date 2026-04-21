/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::sendRawPacket
 * Entry: 00278398
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::sendRawPacket(char const*, unsigned short, char const*, int) */

void __thiscall
dice::ref2::io::NetClient::sendRawPacket
          (NetClient *this,char *param_1,ushort param_2,char *param_3,int param_4)

{
  undefined1 uStack_50;
  undefined1 local_4f;
  ushort local_4e;
  in_addr_t local_4c;
  undefined1 auStack_40 [16];
  undefined1 local_30;
  
  if (this[0xf9] != (NetClient)0x0) {
    _WaitForSingleObject(*(undefined4 *)(this + 0xfc),0xffffffffffffffff);
  }
  _memset(&uStack_50,0,0x10);
  local_4c = _inet_addr(param_1);
  local_4f = 2;
  local_4e = param_2;
  _memset(auStack_40,0,0x11);
  local_30 = 0x10;
  _memcpy(auStack_40,&uStack_50,0x10);
  local_30 = 0x10;
  (**(code **)(**(int **)(this + 0xd8) + 0x14))(*(int **)(this + 0xd8),auStack_40);
  (**(code **)(**(int **)(this + 0xd8) + 4))(*(int **)(this + 0xd8),param_3,param_4);
  if (this[0xf9] != (NetClient)0x0) {
    _ReleaseMutex(*(undefined4 *)(this + 0xfc));
  }
  return;
}


