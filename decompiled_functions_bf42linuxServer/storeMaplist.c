// Original: storeMaplist
// Cleaned: storeMaplist
// Address: 0x080C7480


/* dice::bf::Setup::storeMaplist(dice::bf::CampaignEntry const*) */

void __thiscall dice::bf::Setup::storeMaplist(Setup *this,CampaignEntry *param_1)

{
  string *psVar1;
  string *psVar2;
  int iVar3;
  string *psVar4;
  int iVar5;
  int *piVar6;
  string *psVar7;
  ostream *poVar8;
  undefined4 *puVar9;
  char *pcVar10;
  char *pcVar11;
  CampaignEntry *pCVar12;
  allocator *__fd;
  char *pcVar13;
  streambuf *__buf;
  size_t __n;
  string *in_stack_fffffe70;
  undefined4 local_17c [2];
  undefined4 local_174;
  undefined4 local_170 [20];
  int local_120;
  undefined4 local_11c;
  ios_base local_118 [140];
  string *local_8c [4];
  allocator local_7c [16];
  int local_6c [4];
  allocator local_5c [16];
  string *local_4c [4];
  string *local_3c [4];
  File local_2c [28];
  
  psVar7 = (string *)local_4c;
  ref2::io::File::File(local_2c);
  std::string::string(psVar7,"Settings/maplist.con",local_5c);
  getValidSaveSettingsDir();
  iVar5 = ref2::io::File::open(local_2c,(char *)local_3c,0);
  LOCK();
  psVar1 = local_3c[0] + -4;
  iVar3 = *(int *)psVar1;
  *(int *)psVar1 = *(int *)psVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    in_stack_fffffe70 = local_3c[0];
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    psVar7 = local_3c[0];
  }
  LOCK();
  psVar1 = local_4c[0] + -4;
  iVar3 = *(int *)psVar1;
  *(int *)psVar1 = *(int *)psVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    in_stack_fffffe70 = local_4c[0];
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    psVar7 = local_4c[0];
  }
  if ((char)iVar5 == '\x01') {
    psVar4 = *(string **)(this + 0x180);
    local_8c[0] = psVar4;
    for (psVar1 = (string *)**(undefined4 **)(this + 0x180); psVar1 != psVar4;
        psVar1 = *(string **)psVar1) {
      *(undefined1 *)(*(int *)(psVar1 + 0x10) + *(int *)(*(int *)(psVar1 + 0x10) + -0xc)) =
           std::string::_Rep::_S_terminal;
      piVar6 = (int *)gpmToString();
      *(undefined1 *)(*piVar6 + *(int *)(*piVar6 + -0xc)) = std::string::_Rep::_S_terminal;
      *(undefined1 *)(*(int *)(psVar1 + 8) + *(int *)(*(int *)(psVar1 + 8) + -0xc)) =
           std::string::_Rep::_S_terminal;
      ref2::formatString((ref2 *)local_8c,"game.addLevel %s %s %s\n",*(undefined4 *)(psVar1 + 8));
      ref2::io::File::write(local_2c,(int)local_8c,psVar7,(size_t)in_stack_fffffe70);
      LOCK();
      psVar2 = local_8c[0] + -4;
      iVar3 = *(int *)psVar2;
      *(int *)psVar2 = *(int *)psVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        psVar7 = psVar1;
        in_stack_fffffe70 = psVar1;
        std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
      }
    }
    if (param_1 == (CampaignEntry *)0x0) {
      param_1 = (CampaignEntry *)nextLevelInMaplist(this,true);
    }
    std::ios_base::ios_base(local_118);
    local_11c = 0x8712490;
    __n = 0;
    std::iostream::iostream((iostream *)local_17c,(streambuf *)(std::stringstream::VTT + 4));
    local_17c[0] = 0x87126a4;
    local_11c = 0x87126cc;
    local_174 = 0x87126b8;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_11c);
    pCVar12 = param_1 + 8;
    pcVar13 = "\n";
    pcVar11 = " ";
    psVar7 = (string *)gpmToString(*(undefined4 *)(param_1 + 4));
    pcVar10 = " ";
    poVar8 = std::operator<<((ostream *)&local_174,"game.setCurrentLevel ");
    poVar8 = std::operator<<(poVar8,(string *)param_1);
    poVar8 = std::operator<<(poVar8,pcVar10);
    poVar8 = std::operator<<(poVar8,psVar7);
    poVar8 = std::operator<<(poVar8,pcVar11);
    poVar8 = std::operator<<(poVar8,(string *)pCVar12);
    std::operator<<(poVar8,pcVar13);
    __buf = (streambuf *)local_170;
    std::stringbuf::str();
    __fd = (allocator *)local_8c;
    ref2::io::File::write(local_2c,(int)__fd,__buf,__n);
    LOCK();
    psVar7 = local_8c[0] + -4;
    iVar3 = *(int *)psVar7;
    *(int *)psVar7 = *(int *)psVar7 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      __fd = local_7c;
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    ref2::io::File::close(local_2c,(int)__fd);
    local_17c[0] = 0x87126a4;
    puVar9 = (undefined4 *)&stack0xfffffe60;
    local_11c = 0x87126cc;
    local_174 = 0x87126b8;
    local_170[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_120 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_170);
    std::iostream::~iostream((iostream *)local_17c);
    std::ios::~ios((ios *)&local_11c);
  }
  else {
    std::string::string((string *)local_6c,"error: couldn\'t open maplist.con for writing\n",
                        local_7c);
    (**(code **)(*ref2::io::mainConsole + 0x10))();
    LOCK();
    piVar6 = (int *)(local_6c[0] + -4);
    iVar3 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    puVar9 = (undefined4 *)&stack0xfffffe64;
  }
  puVar9[-1] = 0x80c777b;
  ref2::io::File::~File((File *)*puVar9);
  return;
}

