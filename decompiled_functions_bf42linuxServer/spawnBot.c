// Original: spawnBot
// Cleaned: spawnBot
// Address: 0x084A4CD0


/* dice::bf::ai::BotPlacementManager::spawnBot(int) */

undefined1 __thiscall
dice::bf::ai::BotPlacementManager::spawnBot(BotPlacementManager *this,int param_1)

{
  BaseVector3 *pBVar1;
  string *psVar2;
  int iVar3;
  _List_node *p_Var4;
  uint uVar5;
  undefined1 uVar6;
  ostream *poVar7;
  ulong uVar8;
  int *piVar9;
  undefined4 *puVar10;
  char *pcVar11;
  int local_66c [4];
  allocator local_65c [16];
  int local_64c [4];
  int local_63c [4];
  int local_62c [4];
  allocator local_61c [224];
  undefined4 local_53c [2];
  int local_534;
  undefined4 local_530 [2];
  ostream aoStack_528 [72];
  int local_4e0;
  undefined4 local_4dc;
  ios_base local_4d8 [140];
  undefined4 local_44c [2];
  undefined4 local_444;
  undefined4 local_440 [20];
  int local_3f0;
  undefined4 local_3ec;
  ios_base local_3e8 [140];
  undefined4 local_35c [2];
  undefined4 local_354;
  undefined4 local_350 [20];
  int local_300;
  undefined4 local_2fc;
  ios_base local_2f8 [140];
  int local_26c [4];
  _List_node *local_25c [4];
  undefined1 *local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined1 *local_230;
  undefined1 *local_22c [4];
  _List_node *local_21c;
  undefined4 local_20c [2];
  undefined4 local_204;
  undefined4 local_200 [20];
  int local_1b0;
  undefined4 local_1ac;
  ios_base local_1a8 [140];
  undefined1 *local_11c [4];
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  locale local_d0 [8];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 *local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_10c[0] = std::stringstream::VTT._8_4_;
  local_ac = 0x8712490;
  *(undefined4 *)((int)local_10c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
       std::stringstream::VTT._12_4_;
  std::ios::init((EVP_PKEY_CTX *)((int)local_10c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)));
  local_104 = std::stringstream::VTT._16_4_;
  local_10c[1] = 0;
  *(undefined4 *)((int)&local_104 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
       std::stringstream::VTT._20_4_;
  std::ios::init((EVP_PKEY_CTX *)((int)&local_104 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)))
  ;
  *(undefined4 *)((int)local_10c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
       std::stringstream::VTT._24_4_;
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  local_100 = 0x8712540;
  local_fc = 0;
  local_f8 = 0;
  local_f4 = 0x2000;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  std::locale::locale(local_d0);
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_100 = 0x8712610;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_f8 = std::string::_S_empty_rep_storage;
  local_b0 = &DAT_0871273c;
  local_f4 = 0x200;
  local_d4 = 0x18;
  (*(code *)std::stringbuf::vtable._64_4_)();
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  std::ios_base::ios_base(local_1a8);
  local_1ac = 0x8712490;
  std::iostream::iostream((iostream *)local_20c,(streambuf *)(std::stringstream::VTT + 4));
  local_20c[0] = 0x87126a4;
  local_1ac = 0x87126cc;
  local_204 = 0x87126b8;
  std::stringbuf::stringbuf();
  std::ios::init((EVP_PKEY_CTX *)&local_1ac);
  LOCK();
  UNLOCK();
  local_11c[0] = &DAT_0871273c;
  LOCK();
  UNLOCK();
  local_23c = 0;
  local_238 = 0;
  local_234 = 0;
  local_24c = &DAT_0871273c;
  LOCK();
  UNLOCK();
  local_230 = &DAT_0871273c;
  LOCK();
  iVar3 = DAT_08712738 + 4;
  UNLOCK();
  local_22c[0] = &DAT_0871273c;
  p_Var4 = *(_List_node **)*(_List_node **)(this + param_1 * 4 + -4);
  if (p_Var4 == *(_List_node **)(this + param_1 * 4 + -4)) {
    LOCK();
    DAT_08712738 = DAT_08712738 + 3;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)&std::string::_S_empty_rep_storage);
    }
    std::string::~string((string *)&local_230);
    std::string::~string((string *)&local_24c);
    LOCK();
    piVar9 = (int *)(local_11c[0] + -4);
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
    puVar10 = (undefined4 *)&stack0xfffff984;
    local_20c[0] = 0x87126a4;
    local_1ac = 0x87126cc;
    local_204 = 0x87126b8;
    local_200[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_1b0 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_200);
    std::iostream::~iostream((iostream *)local_20c);
    std::ios::~ios((ios *)&local_1ac);
    local_10c[0] = 0x87126a4;
    local_ac = 0x87126cc;
    local_104 = 0x87126b8;
    local_100 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_100);
    std::iostream::~iostream((iostream *)local_10c);
  }
  else {
    DAT_08712738 = iVar3;
    local_25c[0] = p_Var4;
    local_21c = p_Var4;
    (**(code **)(*game + 0xf0))();
    std::string::assign((string *)local_11c);
    LOCK();
    p_Var4 = local_25c[0] + -4;
    iVar3 = *(int *)p_Var4;
    *(int *)p_Var4 = *(int *)p_Var4 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_25c[0] + -0xc));
    }
    p_Var4 = local_21c;
    pBVar1 = (BaseVector3 *)(local_21c + 0x18);
    psVar2 = (string *)(local_21c + 0x24);
    poVar7 = std::operator<<((ostream *)&local_104,(string *)(local_21c + 8));
    poVar7 = std::operator<<(poVar7," ");
    poVar7 = ref2::operator<<(poVar7,(BaseVector3 *)(p_Var4 + 0xc));
    poVar7 = std::operator<<(poVar7," ");
    poVar7 = ref2::operator<<(poVar7,pBVar1);
    poVar7 = std::operator<<(poVar7," ");
    poVar7 = std::operator<<(poVar7,psVar2);
    poVar7 = std::operator<<(poVar7," ");
    if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,param_1);
    }
    else {
      poVar7 = (ostream *)std::ostream::operator<<(poVar7,param_1);
    }
    std::operator<<(poVar7," ");
    pcVar11 = " ";
    poVar7 = std::operator<<((ostream *)&local_104,(string *)local_11c);
    std::operator<<(poVar7,pcVar11);
    std::operator<<((ostream *)&local_104,(string *)(local_21c + 0x28));
    std::ios_base::ios_base(local_2f8);
    local_2fc = 0x8712490;
    std::iostream::iostream((iostream *)local_35c,(streambuf *)(std::stringstream::VTT + 4));
    local_35c[0] = 0x87126a4;
    local_2fc = 0x87126cc;
    local_354 = 0x87126b8;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_2fc);
    std::ios_base::ios_base(local_3e8);
    local_3ec = 0x8712490;
    std::iostream::iostream((iostream *)local_44c,(streambuf *)(std::stringstream::VTT + 4));
    local_44c[0] = 0x87126a4;
    local_3ec = 0x87126cc;
    local_444 = 0x87126b8;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_3ec);
    std::ios_base::ios_base(local_4d8);
    local_4dc = 0x8712490;
    std::iostream::iostream((iostream *)local_53c,(streambuf *)(std::stringstream::VTT + 4));
    local_53c[0] = 0x87126a4;
    local_4dc = 0x87126cc;
    local_534 = 0x87126b8;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_4dc);
    ref2::operator<<((ostream *)&local_354,(BaseVector3 *)(local_21c + 0xc));
    ref2::operator<<((ostream *)&local_444,(BaseVector3 *)(local_21c + 0x18));
    uVar5 = *(uint *)((ostream *)&local_534 + *(int *)(local_534 + -0xc) + 0xc);
    if (((uVar5 & 0x40) == 0) && ((uVar5 & 8) == 0)) {
      std::ostream::operator<<((ostream *)&local_534,param_1);
    }
    else {
      std::ostream::operator<<((ostream *)&local_534,param_1);
    }
    p_Var4 = local_21c;
    std::string::assign((string *)&local_24c);
    local_248 = *(undefined4 *)(p_Var4 + 0xc);
    local_244 = *(undefined4 *)(p_Var4 + 0x10);
    local_240 = *(undefined4 *)(p_Var4 + 0x14);
    local_23c = *(undefined4 *)(p_Var4 + 0x18);
    local_238 = *(undefined4 *)(p_Var4 + 0x1c);
    local_234 = *(undefined4 *)(p_Var4 + 0x20);
    std::string::assign((string *)&local_230);
    std::string::assign((string *)local_22c);
    p_Var4 = (_List_node *)**(undefined4 **)(this + param_1 * 4 + -4);
    iVar3 = *(int *)p_Var4;
    piVar9 = *(int **)(p_Var4 + 4);
    *piVar9 = iVar3;
    *(int **)(iVar3 + 4) = piVar9;
    local_25c[0] = p_Var4;
    std::string::~string((string *)(p_Var4 + 0x28));
    std::string::~string((string *)(p_Var4 + 0x24));
    std::string::~string((string *)(p_Var4 + 8));
    std::
    __simple_alloc<std::_List_node<dice::bf::ai::BotPlacement>,std::__default_alloc_template<true,0>>
    ::deallocate(p_Var4,1);
    local_26c[0] = iVar3;
    uVar8 = (**(code **)(*IBotManager::instance + 8))();
    std::ostream::operator<<((ostream *)&local_204,uVar8);
    std::string::string((string *)local_66c,"",local_65c);
    std::stringbuf::str();
    std::stringbuf::str();
    std::stringbuf::str();
    std::stringbuf::str();
    std::string::string((string *)local_62c,"ai/spawnBot",local_61c);
    uVar6 = (**(code **)(*ref2::io::mainConsole + 0x24))
                      (ref2::io::mainConsole,(string *)local_62c,&local_24c,local_25c,local_26c,
                       &local_230,local_63c,local_64c);
    LOCK();
    piVar9 = (int *)(local_62c[0] + -4);
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_62c[0] + -0xc));
    }
    LOCK();
    p_Var4 = local_25c[0] + -4;
    iVar3 = *(int *)p_Var4;
    *(int *)p_Var4 = *(int *)p_Var4 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_25c[0] + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_26c[0] + -4);
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_26c[0] + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_63c[0] + -4);
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_63c[0] + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_64c[0] + -4);
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_64c[0] + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_66c[0] + -4);
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_66c[0] + -0xc));
    }
    piVar9 = (int *)(**(code **)(*IBotManager::instance + 0x28))();
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 0xc4))();
      local_53c[0] = 0x87126a4;
      local_4dc = 0x87126cc;
      local_534 = 0x87126b8;
      local_530[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_4e0 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_530);
      std::iostream::~iostream((iostream *)local_53c);
      std::ios::~ios((ios *)&local_4dc);
      local_44c[0] = 0x87126a4;
      local_3ec = 0x87126cc;
      local_444 = 0x87126b8;
      local_440[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_3f0 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_440);
      std::iostream::~iostream((iostream *)local_44c);
      std::ios::~ios((ios *)&local_3ec);
      local_35c[0] = 0x87126a4;
      local_2fc = 0x87126cc;
      local_354 = 0x87126b8;
      local_350[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_300 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_350);
      std::iostream::~iostream((iostream *)local_35c);
      std::ios::~ios((ios *)&local_2fc);
      LOCK();
      piVar9 = (int *)(local_22c[0] + -4);
      iVar3 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
      }
      std::string::~string((string *)&local_230);
      std::string::~string((string *)&local_24c);
      LOCK();
      piVar9 = (int *)(local_11c[0] + -4);
      iVar3 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      }
      local_20c[0] = 0x87126a4;
      local_1ac = 0x87126cc;
      local_204 = 0x87126b8;
      local_200[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_1b0 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_200);
      std::iostream::~iostream((iostream *)local_20c);
      std::ios::~ios((ios *)&local_1ac);
      local_10c[0] = 0x87126a4;
      local_ac = 0x87126cc;
      local_104 = 0x87126b8;
      local_100 = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
      std::streambuf::~streambuf((streambuf *)&local_100);
      std::iostream::~iostream((iostream *)local_10c);
      std::ios::~ios((ios *)&local_ac);
      return uVar6;
    }
    local_53c[0] = 0x87126a4;
    local_4dc = 0x87126cc;
    local_534 = 0x87126b8;
    local_530[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_4e0 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_530);
    std::iostream::~iostream((iostream *)local_53c);
    std::ios::~ios((ios *)&local_4dc);
    local_44c[0] = 0x87126a4;
    local_3ec = 0x87126cc;
    local_444 = 0x87126b8;
    local_440[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_3f0 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_440);
    std::iostream::~iostream((iostream *)local_44c);
    std::ios::~ios((ios *)&local_3ec);
    local_35c[0] = 0x87126a4;
    local_2fc = 0x87126cc;
    local_354 = 0x87126b8;
    local_350[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_300 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_350);
    std::iostream::~iostream((iostream *)local_35c);
    std::ios::~ios((ios *)&local_2fc);
    LOCK();
    piVar9 = (int *)(local_22c[0] + -4);
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_22c[0] + -0xc));
    }
    std::string::~string((string *)&local_230);
    std::string::~string((string *)&local_24c);
    LOCK();
    piVar9 = (int *)(local_11c[0] + -4);
    iVar3 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
    puVar10 = (undefined4 *)&stack0xfffff970;
    local_20c[0] = 0x87126a4;
    local_1ac = 0x87126cc;
    local_204 = 0x87126b8;
    local_200[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_1b0 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_200);
    std::iostream::~iostream((iostream *)local_20c);
    std::ios::~ios((ios *)&local_1ac);
    local_10c[0] = 0x87126a4;
    local_ac = 0x87126cc;
    local_104 = 0x87126b8;
    local_100 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_100);
    std::iostream::~iostream((iostream *)local_10c);
  }
  puVar10[-1] = 0x84a50c1;
  std::ios::~ios((ios *)*puVar10);
  return 0;
}

