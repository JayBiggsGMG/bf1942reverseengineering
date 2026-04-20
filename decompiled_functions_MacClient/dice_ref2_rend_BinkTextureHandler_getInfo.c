/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::BinkTextureHandler::getInfo
 * Entry: 00224a40
 * Naming: semantic
 */


/* dice::ref2::rend::BinkTextureHandler::getInfo(std::string const&) */

Texture2DInfo * dice::ref2::rend::BinkTextureHandler::getInfo(string *param_1)

{
  short sVar2;
  undefined4 *puVar1;
  Texture2DInfo *this;
  string local_c0;
  char acStack_bf [7];
  char *local_b8;
  FSSpec aFStack_b4 [76];
  FSRef aFStack_68 [104];
  
  puVar1 = (undefined4 *)0x0;
  getFixedFileName(&local_c0);
  if (((ulonglong)(byte)local_c0 << 0x20) >> 0x27 == 0) {
    local_b8 = acStack_bf;
  }
  sVar2 = DOSPath2FSRef(local_b8,aFStack_68,(uchar *)0x0);
  std::string::~string(&local_c0);
  if (sVar2 == 0) {
    sVar2 = FSRefGetFSSpec(aFStack_68,aFStack_b4);
  }
  if (sVar2 == 0) {
    puVar1 = (undefined4 *)_BinkMacOpen(aFStack_b4,0);
  }
  if (puVar1 == (undefined4 *)0x0) {
    this = (Texture2DInfo *)0x0;
  }
  else {
    this = operator_new(0x18);
    if (this != (Texture2DInfo *)0x0) {
      Texture2DInfo::Texture2DInfo(this);
    }
    *(undefined4 *)(this + 8) = DAT_00914104;
    *(undefined4 *)(this + 0xc) = 1;
    *(undefined4 *)(this + 0x10) = *puVar1;
    *(undefined4 *)(this + 0x14) = puVar1[1];
    _BinkClose(puVar1);
  }
  return this;
}


