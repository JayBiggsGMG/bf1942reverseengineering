// Original: addEventParam
// Cleaned: addEventParam
// Address: 0x0805F4F0


/* dice::bf::EventLogger::addEventParam(std::string const&, int) */

void __thiscall dice::bf::EventLogger::addEventParam(EventLogger *this,string *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  undefined4 uVar5;
  int local_15c [20];
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  if (*(int *)this != 0) {
    std::ios_base::ios_base(local_a8);
    local_ac = 0x8712490;
    uVar5 = 0;
    std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
    local_10c[0] = 0x87126a4;
    local_ac = 0x87126cc;
    local_104 = 0x87126b8;
    std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar5);
    std::ios::init((EVP_PKEY_CTX *)&local_ac);
    pcVar4 = "\">";
    poVar3 = std::operator<<((ostream *)&local_104,"    <bf:param type=\"int\" name=\"");
    poVar3 = std::operator<<(poVar3,param_1);
    poVar3 = std::operator<<(poVar3,pcVar4);
    if (((*(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc) & 8) == 0)) {
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,param_2);
    }
    else {
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,param_2);
    }
    poVar3 = std::operator<<(poVar3,"</bf:param>");
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    std::stringbuf::str();
    writeCompressed(this,(string *)local_15c);
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    local_10c[0] = 0x87126a4;
    local_ac = 0x87126cc;
    local_104 = 0x87126b8;
    local_100[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_100);
    std::iostream::~iostream((iostream *)local_10c);
    std::ios::~ios((ios *)&local_ac);
  }
  return;
}

