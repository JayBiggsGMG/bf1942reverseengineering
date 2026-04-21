/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::sendDisconnect
 * Entry: 00277c94
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::sendDisconnect(unsigned int) */

undefined8 __thiscall dice::ref2::io::NetClient::sendDisconnect(NetClient *this,uint param_1)

{
  ushort uVar1;
  char cVar3;
  undefined8 uVar2;
  NetClient local_210;
  undefined2 local_20f;
  uint local_20d;
  uint local_208;
  
  uVar1 = local_20f & 0xfff;
  local_210 = this[0xa4];
  local_20f._1_1_ = (undefined1)uVar1;
  local_20f = CONCAT11((undefined1)local_20f,(char)(uVar1 >> 8)) | 0x50;
  local_20d = local_20d << 0x18 | (local_20d >> 8 & 0xff) << 0x10 | (local_20d >> 0x10 & 0xff) << 8
              | local_20d >> 0x18;
  local_208 = param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
              param_1 >> 0x18;
  cVar3 = (**(code **)(**(int **)(this + 0xd8) + 4))(*(int **)(this + 0xd8),&local_210,0x20c);
  uVar2 = 6;
  if (cVar3 != '\0') {
    uVar2 = 0;
  }
  return uVar2;
}


