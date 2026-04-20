// Original: addEventParam
// Cleaned: addEventParam
// Address: 0x0805F6C0


/* dice::bf::EventLogger::addEventParam(std::string const&, dice::ref2::Vec3 const&) */

void __thiscall
dice::bf::EventLogger::addEventParam(EventLogger *this,string *param_1,Vec3 *param_2)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  code *pcVar5;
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
    std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
    local_10c[0] = 0x87126a4;
    local_ac = 0x87126cc;
    local_104 = 0x87126b8;
    std::stringbuf::stringbuf((stringbuf *)local_100,0x18);
    std::ios::init((EVP_PKEY_CTX *)&local_ac);
    pcVar4 = "\">";
    poVar3 = std::operator<<((ostream *)&local_104,"    <bf:param type=\"vec3\" name=\"");
    poVar3 = std::operator<<(poVar3,param_1);
    std::operator<<(poVar3,pcVar4);
    poVar3 = (ostream *)std::ostream::operator<<((ostream *)&local_104,(double)*(float *)param_2);
    poVar3 = std::operator<<(poVar3,"/");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)*(float *)(param_2 + 4));
    poVar3 = std::operator<<(poVar3,"/");
    std::ostream::operator<<(poVar3,(double)*(float *)(param_2 + 8));
    pcVar5 = std::endl<char,std::char_traits<char>>;
    poVar3 = std::operator<<((ostream *)&local_104,"</bf:param>");
    std::ostream::operator<<(poVar3,pcVar5);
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

