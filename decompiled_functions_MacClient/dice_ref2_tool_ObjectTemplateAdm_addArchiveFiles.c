/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::addArchiveFiles
 * Entry: 00218810
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::addArchiveFiles(std::string const&, std::vector<std::string,
   std::allocator<std::string > >&, __bool8) */

undefined4 __thiscall
dice::ref2::tool::ObjectTemplateAdm::addArchiveFiles
          (undefined8 param_1_00,string *param_1,int param_2,char param_4)

{
  undefined4 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  string local_1a0;
  undefined1 auStack_19f [7];
  undefined1 *local_198;
  string asStack_194 [12];
  string asStack_188 [12];
  string asStack_17c [12];
  string asStack_170 [16];
  uint local_160 [11];
  char local_134 [308];
  
  local_1ac = 0;
  local_1a8 = 0;
  local_1a4 = 0;
  std::operator+(&local_1a0,(char *)param_1);
  if (((ulonglong)(byte)local_1a0 << 0x20) >> 0x27 == 0) {
    local_198 = auStack_19f;
  }
  lVar3 = _FindFirstFileA(local_198,local_160);
  std::string::~string(&local_1a0);
  for (uVar2 = -lVar3 - 1U | lVar3 + 1U; (longlong)(uVar2 << 0x20) < 0; uVar2 = -uVar2 | uVar2) {
    if ((local_160[0] & 0x10) == 0) {
      std::string::assign((string *)&local_1ac,local_134);
      std::string::string(asStack_17c,param_1);
      std::operator+(asStack_170,asStack_17c,&local_1ac);
      local_1b0 = local_1b0 & 0xffffff;
      std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
                (param_2,asStack_170,local_1b0);
      std::string::~string(asStack_170);
      std::string::~string(asStack_17c);
    }
    else if ((local_134[0] != '.') && (param_4 != '\0')) {
      std::operator+(asStack_194,(char *)param_1);
      std::operator+(asStack_188,(char *)asStack_194);
      addArchiveFiles(param_1_00,asStack_188,param_2,1);
      std::string::~string(asStack_188);
      std::string::~string(asStack_194);
    }
    uVar2 = _FindNextFileA(lVar3,local_160);
  }
  uVar1 = *(undefined4 *)(param_2 + 4);
  std::string::~string((string *)&local_1ac);
  return uVar1;
}


