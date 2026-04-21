/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::ShaderHandler::loadFile
 * Entry: 002308d4
 * Naming: semantic
 */


/* dice::ref2::rend::ShaderHandler::loadFile(std::string const&, __bool8) */

undefined8 __thiscall
dice::ref2::rend::ShaderHandler::loadFile(ulonglong param_1_00,string *param_1,char param_3)

{
  uint uVar2;
  char cVar3;
  undefined8 uVar1;
  undefined1 *local_170 [16];
  uint local_130;
  uint local_12c;
  string asStack_128 [8];
  string local_120 [24];
  string asStack_108 [12];
  string asStack_fc [56];
  undefined1 **local_c4;
  ShaderParser aSStack_c0 [4];
  undefined1 auStack_bc [188];
  
  local_170[0] = (undefined1 *)register0x0000000c;
  std::string::string(local_120,param_1);
  std::string::substr((ulong)asStack_108,(ulong)local_120);
  std::string::string(asStack_fc,".rs");
  uVar2 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(asStack_108,asStack_fc);
  std::string::~string(asStack_fc);
  std::string::~string(asStack_108);
  if ((ulonglong)(LZCOUNT(uVar2 & 0xff) << 0x20) >> 0x25 != 0) {
    std::string::append(local_120,".rs");
  }
  fixPathDelimiters(local_120,'/');
  if (param_3 == '\0') {
    std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::
    find<std::string>((string *)&local_130);
    if ((ulonglong)local_130 != (param_1_00 + 0x28 & 0xffffffff)) {
      std::string::~string(local_120);
      return 0;
    }
  }
  else {
    std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::
    find<std::string>((string *)&local_12c);
    if ((ulonglong)local_12c == (param_1_00 + 0x28 & 0xffffffff)) {
      std::string::~string(local_120);
      return 0;
    }
  }
  local_c4 = local_170;
  ShaderParser::ShaderParser(aSStack_c0,(ShaderHandler *)param_1_00);
  cVar3 = ShaderParser::load(aSStack_c0,local_120,param_3);
  if (cVar3 == '\0') {
    __ZNSt13__vec_deleterISt4pairISsjESaIS2_EED2Ev(auStack_bc);
    std::string::~string(local_120);
    uVar1 = 0;
  }
  else {
    if (param_3 == '\0') {
      std::__tree_deleter<std::string,dice::ref2::NoCaseStringCompare,std::allocator<std::string>>::
      insert_one(asStack_128);
      if ((param_1_00 & 0xffffffff) != 0) {
        param_1_00 = param_1_00 + 4;
      }
      (**(code **)(*io::fileChangeManager + 0xc))(io::fileChangeManager,param_1_00,local_120,0);
    }
    __ZNSt13__vec_deleterISt4pairISsjESaIS2_EED2Ev(auStack_bc);
    std::string::~string(local_120);
    uVar1 = 1;
  }
  return uVar1;
}


