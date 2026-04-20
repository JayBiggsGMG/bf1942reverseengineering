/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::sendConnectAcceptAck
 * Entry: 00277c1c
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::sendConnectAcceptAck() */

undefined8 __thiscall dice::ref2::io::NetClient::sendConnectAcceptAck(NetClient *this)

{
  ushort uVar1;
  char cVar3;
  undefined8 uVar2;
  NetClient local_10;
  undefined2 local_f;
  uint local_d;
  
  uVar1 = local_f & 0xfff;
  local_10 = this[0xa4];
  local_f._1_1_ = (undefined1)uVar1;
  local_f = CONCAT11((undefined1)local_f,(char)(uVar1 >> 8)) | 0x40;
  local_d = local_d << 0x18 | (local_d >> 8 & 0xff) << 0x10 | (local_d >> 0x10 & 0xff) << 8 |
            local_d >> 0x18;
  cVar3 = (**(code **)(**(int **)(this + 0xd8) + 4))(*(int **)(this + 0xd8),&local_10,8);
  uVar2 = 6;
  if (cVar3 != '\0') {
    uVar2 = 0;
  }
  return uVar2;
}


