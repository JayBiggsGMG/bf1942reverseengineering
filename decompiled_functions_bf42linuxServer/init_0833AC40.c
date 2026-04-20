// Original: init
// Cleaned: init
// Address: 0x0833AC40


/* dice::ref2::animationTools::AnimModule::init() */

int dice::ref2::animationTools::AnimModule::init(EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  uint *puVar4;
  undefined1 *this;
  undefined4 uVar5;
  uint local_154;
  uint local_150;
  int local_14c [4];
  string local_13c [16];
  int local_12c [2];
  int local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  char *local_100;
  char *local_fc;
  int local_f8;
  uint local_f4;
  locale local_f0 [8];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined4 local_cc;
  ios_base local_c8 [140];
  allocator local_3c [16];
  int local_2c [7];
  
  this = mainConsoleObjects;
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::moduleConsolList);
  anim::Skeleton::initMemory((Skeleton *)this);
  std::string::string((string *)local_2c,"c_True",local_3c);
  std::ios_base::ios_base(local_c8);
  local_12c[0] = std::stringstream::VTT._8_4_;
  local_cc = 0x8712490;
  *(undefined4 *)((iostream *)local_12c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
       std::stringstream::VTT._12_4_;
  std::ios::init((EVP_PKEY_CTX *)((iostream *)local_12c + *(int *)(local_12c[0] + -0xc)));
  local_124 = std::stringstream::VTT._16_4_;
  local_12c[1] = 0;
  *(undefined4 *)((ostream *)&local_124 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
       std::stringstream::VTT._20_4_;
  std::ios::init((EVP_PKEY_CTX *)((ostream *)&local_124 + *(int *)(local_124 + -0xc)));
  *(undefined4 *)((iostream *)local_12c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
       std::stringstream::VTT._24_4_;
  local_12c[0] = 0x87126a4;
  local_cc = 0x87126cc;
  local_124 = 0x87126b8;
  local_120 = 0x8712540;
  local_11c = 0;
  local_118 = 0;
  local_114 = 0x2000;
  local_110 = 0;
  local_10c = 0;
  local_108 = 0;
  local_104 = 0;
  local_100 = (char *)0x0;
  local_fc = (char *)0x0;
  local_f8 = 0;
  local_f4 = 0;
  std::locale::locale(local_f0);
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_120 = 0x8712610;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_118 = std::string::_S_empty_rep_storage;
  local_d0 = &DAT_0871273c;
  local_114 = 0x200;
  local_f4 = 0x18;
  (*(code *)std::stringbuf::vtable._64_4_)((stringbuf *)&local_120,0,0);
  std::ios::init((EVP_PKEY_CTX *)&local_cc);
  std::ostream::operator<<((ostream *)&local_124,1);
  if ((local_f4 & 0x10) == 0) {
    std::string::string(local_13c,(string *)&local_d0);
  }
  else {
    local_154 = *(uint *)(local_d0 + -0xc);
    if (local_100 < local_fc) {
      puVar4 = &local_154;
      local_150 = local_f8 - (int)local_100;
      if (*(uint *)(local_d0 + -0xc) <= (uint)(local_f8 - (int)local_100)) {
        puVar4 = &local_150;
      }
      local_154 = *puVar4;
    }
    std::string::string<char*>(local_13c,local_100,local_100 + local_154,(allocator *)local_14c);
  }
  io::addConstantToAllConsoles((string *)local_2c,local_13c);
  std::string::~string(local_13c);
  local_12c[0] = 0x87126a4;
  local_cc = 0x87126cc;
  local_124 = 0x87126b8;
  std::stringbuf::~stringbuf((stringbuf *)&local_120);
  std::iostream::~iostream((iostream *)local_12c);
  std::ios::~ios((ios *)&local_cc);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    local_2c[0] = std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  std::string::string((string *)local_14c,"c_False",(allocator *)local_13c);
  std::ios_base::ios_base(local_c8);
  local_cc = 0x8712490;
  uVar5 = 0;
  std::iostream::iostream((iostream *)local_12c,(streambuf *)(std::stringstream::VTT + 4));
  local_12c[0] = 0x87126a4;
  local_cc = 0x87126cc;
  local_124 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)&local_120,0x18,uVar5,local_2c[0]);
  std::ios::init((EVP_PKEY_CTX *)&local_cc);
  std::ostream::operator<<((ostream *)&local_124,0);
  std::stringbuf::str();
  io::addConstantToAllConsoles((string *)local_14c,(string *)local_3c);
  std::string::~string((string *)local_3c);
  std::stringstream::~stringstream((stringstream *)local_12c);
  LOCK();
  piVar1 = (int *)(local_14c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = local_14c[0];
  if (iVar3 < 1) {
    iVar2 = std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
  }
  std::string::string((string *)local_14c,"c_AsmLooping",(allocator *)local_13c);
  std::ios_base::ios_base(local_c8);
  local_cc = 0x8712490;
  uVar5 = 0;
  std::iostream::iostream((iostream *)local_12c,(streambuf *)(std::stringstream::VTT + 4));
  local_12c[0] = 0x87126a4;
  local_cc = 0x87126cc;
  local_124 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)&local_120,0x18,uVar5,iVar2);
  std::ios::init((EVP_PKEY_CTX *)&local_cc);
  std::ostream::operator<<((ostream *)&local_124,1);
  std::stringbuf::str();
  io::addConstantToAllConsoles((string *)local_14c,(string *)local_3c);
  std::string::~string((string *)local_3c);
  std::stringstream::~stringstream((stringstream *)local_12c);
  LOCK();
  piVar1 = (int *)(local_14c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    iVar3 = extraout_ECX;
  }
  std::string::string((string *)local_14c,"c_AsmPlayOnce",(allocator *)local_13c);
  std::ios_base::ios_base(local_c8);
  local_cc = 0x8712490;
  uVar5 = 0;
  std::iostream::iostream((iostream *)local_12c,(streambuf *)(std::stringstream::VTT + 4));
  local_12c[0] = 0x87126a4;
  local_cc = 0x87126cc;
  local_124 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)&local_120,0x18,uVar5,iVar3);
  std::ios::init((EVP_PKEY_CTX *)&local_cc);
  std::ostream::operator<<((ostream *)&local_124,0);
  std::stringbuf::str();
  io::addConstantToAllConsoles((string *)local_14c,(string *)local_3c);
  std::string::~string((string *)local_3c);
  std::stringstream::~stringstream((stringstream *)local_12c);
  LOCK();
  piVar1 = (int *)(local_14c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
  }
  return 1;
}

