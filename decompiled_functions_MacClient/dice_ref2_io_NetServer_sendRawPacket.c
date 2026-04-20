/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::sendRawPacket
 * Entry: 0027c210
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::sendRawPacket(char const*, unsigned short, char const*, int) */

void __thiscall
dice::ref2::io::NetServer::sendRawPacket
          (NetServer *this,char *param_1,ushort param_2,char *param_3,int param_4)

{
  undefined1 uStack_48;
  undefined1 local_47;
  ushort local_46;
  in_addr_t local_44;
  undefined1 auStack_38 [16];
  undefined1 local_28;
  
  Mutex::lock((Mutex *)(this + 0x110));
  _memset(&uStack_48,0,0x10);
  local_44 = _inet_addr(param_1);
  local_47 = 2;
  local_46 = param_2;
  _memset(auStack_38,0,0x11);
  local_28 = 0x10;
  _memcpy(auStack_38,&uStack_48,0x10);
  local_28 = 0x10;
  (**(code **)(**(int **)(this + 0x6c) + 0x14))(*(int **)(this + 0x6c),auStack_38);
  (**(code **)(**(int **)(this + 0x6c) + 4))(*(int **)(this + 0x6c),param_3,param_4);
  Mutex::unlock((Mutex *)(this + 0x110));
  return;
}


