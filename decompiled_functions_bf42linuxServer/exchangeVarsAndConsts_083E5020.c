// Original: exchangeVarsAndConsts
// Cleaned: exchangeVarsAndConsts
// Address: 0x083E5020


/* dice::ref2::io::OldConsole::exchangeVarsAndConsts(std::string const&, std::string&, std::string&)
    */

undefined4 __thiscall
dice::ref2::io::OldConsole::exchangeVarsAndConsts
          (OldConsole *this,string *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;
  char *pcVar5;
  undefined4 uVar6;
  int local_12c;
  int local_11c;
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  *(char *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) = std::string::_Rep::_S_terminal;
  pcVar5 = *(char **)param_1;
  iVar3 = strncasecmp(pcVar5,"v_",2);
  if (iVar3 == 0) {
    cVar2 = exchangeVariable(this,param_1,param_2);
    if (cVar2 == '\0') {
      std::ios_base::ios_base(local_a8);
      local_ac = 0x8712490;
      uVar6 = 0;
      std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
      local_10c[0] = 0x87126a4;
      local_ac = 0x87126cc;
      local_104 = 0x87126b8;
      std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar6,iVar3);
      std::ios::init((EVP_PKEY_CTX *)&local_ac);
      pcVar5 = "!";
      poVar4 = std::operator<<((ostream *)&local_104,"Unknown variable ");
      poVar4 = std::operator<<(poVar4,param_1);
      std::operator<<(poVar4,pcVar5);
      std::stringbuf::str();
      std::string::assign(param_3);
      LOCK();
      piVar1 = (int *)(local_11c + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
joined_r0x083e52fb:
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_11c + -0xc));
      }
      local_10c[0] = 0x87126a4;
      local_ac = 0x87126cc;
      local_104 = 0x87126b8;
      local_100[0] = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
      std::streambuf::~streambuf((streambuf *)local_100);
      std::iostream::~iostream((iostream *)local_10c);
      std::ios::~ios((ios *)&local_ac);
      return 0;
    }
  }
  else {
    pcVar5[*(int *)(pcVar5 + -0xc)] = std::string::_Rep::_S_terminal;
    iVar3 = strncasecmp(*(char **)param_1,"c_",2);
    if (iVar3 == 0) {
      cVar2 = exchangeConstant(this,param_1,param_2);
      if (cVar2 == '\0') {
        std::ios_base::ios_base(local_a8);
        local_ac = 0x8712490;
        uVar6 = 0;
        std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
        local_10c[0] = 0x87126a4;
        local_ac = 0x87126cc;
        local_104 = 0x87126b8;
        std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar6,iVar3);
        std::ios::init((EVP_PKEY_CTX *)&local_ac);
        pcVar5 = "!";
        poVar4 = std::operator<<((ostream *)&local_104,"Unknown constant ");
        poVar4 = std::operator<<(poVar4,param_1);
        std::operator<<(poVar4,pcVar5);
        std::stringbuf::str();
        std::string::assign(param_3);
        LOCK();
        piVar1 = (int *)(local_12c + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        local_11c = local_12c;
        goto joined_r0x083e52fb;
      }
    }
    else {
      std::string::assign(param_2);
      exchangeConstant(this,param_2,param_2);
    }
  }
  return 1;
}

