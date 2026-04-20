/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::sendConnectDenied
 * Entry: 0027b078
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::sendConnectDenied(unsigned int) */

undefined8 __thiscall dice::ref2::io::NetServer::sendConnectDenied(NetServer *this,uint param_1)

{
  ushort uVar1;
  char cVar3;
  undefined8 uVar2;
  NetServer local_10;
  undefined2 local_f;
  uint local_d;
  uint local_8;
  uint local_4;
  
  uVar1 = local_f & 0xfff;
  local_10 = this[0x74];
  local_f._1_1_ = (undefined1)uVar1;
  local_f = CONCAT11((undefined1)local_f,(char)(uVar1 >> 8)) | 0x30;
  local_d = local_d << 0x18 | (local_d >> 8 & 0xff) << 0x10 | (local_d >> 0x10 & 0xff) << 8 |
            local_d >> 0x18;
  local_8 = param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
            param_1 >> 0x18;
  local_4 = local_4 << 0x18 | (local_4 >> 8 & 0xff) << 0x10 | (local_4 >> 0x10 & 0xff) << 8 |
            local_4 >> 0x18;
  cVar3 = (**(code **)(**(int **)(this + 0x6c) + 4))(*(int **)(this + 0x6c),&local_10,0x10);
  uVar2 = 6;
  if (cVar3 != '\0') {
    uVar2 = 0;
  }
  return uVar2;
}


