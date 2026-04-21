/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::sendDisconnect
 * Entry: 0027b1ec
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::sendDisconnect(unsigned int, std::string const&) */

undefined8 __thiscall
dice::ref2::io::NetServer::sendDisconnect(NetServer *this,uint param_1,string *param_2)

{
  char cVar2;
  undefined8 uVar1;
  string *psVar3;
  NetServer local_220;
  undefined2 local_21f;
  uint local_21d;
  uint local_218;
  char acStack_214 [532];
  
  local_21f = local_21f & 0xfff | 0x5000;
  local_220 = this[0x74];
  if (((ulonglong)(byte)*param_2 << 0x20) >> 0x27 == 0) {
    psVar3 = param_2 + 1;
  }
  else {
    psVar3 = *(string **)(param_2 + 8);
  }
  local_218 = param_1;
  _strncpy(acStack_214,(char *)psVar3,0x200);
  local_21f = CONCAT11((undefined1)local_21f,local_21f._0_1_);
  local_21d = local_21d << 0x18 | (local_21d >> 8 & 0xff) << 0x10 | (local_21d >> 0x10 & 0xff) << 8
              | local_21d >> 0x18;
  local_218 = local_218 << 0x18 | (local_218 >> 8 & 0xff) << 0x10 | (local_218 >> 0x10 & 0xff) << 8
              | local_218 >> 0x18;
  cVar2 = (**(code **)(**(int **)(this + 0x6c) + 4))(*(int **)(this + 0x6c),&local_220,0x20c);
  if (cVar2 == '\0') {
    uVar1 = 6;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


