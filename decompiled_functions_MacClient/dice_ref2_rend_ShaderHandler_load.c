/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderHandler::load
 * Entry: 00230678
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderHandler::load(std::string const&) */

longlong __thiscall dice::ref2::rend::ShaderHandler::load(ShaderHandler *this,string *param_1)

{
  longlong lVar1;
  char cVar2;
  undefined1 *local_80 [16];
  string asStack_40 [12];
  string local_34 [4];
  uint local_30;
  string asStack_28 [40];
  
  local_80[0] = (undefined1 *)register0x0000000c;
  if (this[0x30] == (ShaderHandler)0x0) {
    init(this);
  }
  std::string::string(asStack_40,param_1);
  fixPathDelimiters(asStack_40,'/');
  lVar1 = loadExisting(this,asStack_40);
  if (lVar1 == 0) {
    extractFilePath(local_34,(char)local_80 + '@');
    if ((ulonglong)(LZCOUNT((uint)((byte)local_34[0] >> 7)) << 0x20) >> 0x25 != 0) {
      local_30 = (byte)local_34[0] & 0x7f;
    }
    if (local_30 != 0) {
      std::string::substr((ulong)asStack_28,(ulong)local_34);
      cVar2 = loadFile(this,asStack_28,0);
      std::string::~string(asStack_28);
      if (cVar2 != '\0') {
        lVar1 = loadExisting(this,asStack_40);
      }
    }
    std::string::~string(local_34);
  }
  std::string::~string(asStack_40);
  return lVar1;
}


