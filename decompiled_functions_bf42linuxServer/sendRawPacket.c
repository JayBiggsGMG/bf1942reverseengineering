// Original: sendRawPacket
// Cleaned: sendRawPacket
// Address: 0x0843E2C0


/* dice::ref2::io::NetServer::sendRawPacket(char const*, unsigned short, char const*, int) */

void __thiscall
dice::ref2::io::NetServer::sendRawPacket
          (NetServer *this,char *param_1,ushort param_2,char *param_3,int param_4)

{
  undefined4 local_4c;
  in_addr_t local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  undefined4 local_2c;
  in_addr_t local_28;
  undefined4 local_24;
  undefined4 local_20;
  Mutex *local_1c;
  
  local_1c = (Mutex *)(this + 0xe8);
  Mutex::lock(local_1c);
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_48 = inet_addr(param_1);
  local_2c = CONCAT22(param_2 >> 8 | param_2 << 8,2);
  local_44 = local_24;
  local_4c = local_2c;
  local_40 = local_20;
  local_3c = 0x10;
  local_28 = local_48;
  (**(code **)(**(int **)(this + 0x6c) + 0x14))(*(undefined4 *)(this + 0x6c),&local_4c);
  (**(code **)(**(int **)(this + 0x6c) + 4))(*(undefined4 *)(this + 0x6c),param_3,param_4);
  Mutex::unlock(local_1c);
  return;
}

