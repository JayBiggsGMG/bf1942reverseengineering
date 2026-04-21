// Original: endLog
// Cleaned: endLog
// Address: 0x0805DA00


/* dice::bf::EventLogger::endLog() */

void __thiscall dice::bf::EventLogger::endLog(EventLogger *this)

{
  int *piVar1;
  int iVar2;
  ostream *this_00;
  code *pcVar3;
  undefined4 uVar4;
  int local_15c [20];
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  if (*(int *)this != 0) {
    if (this[0x45] != (EventLogger)0x0) {
      endRound(this);
    }
    this[0x46] = (EventLogger)0x0;
    std::ios_base::ios_base(local_a8);
    local_ac = 0x8712490;
    uVar4 = 0;
    std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
    local_10c[0] = 0x87126a4;
    local_ac = 0x87126cc;
    local_104 = 0x87126b8;
    std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar4);
    std::ios::init((EVP_PKEY_CTX *)&local_ac);
    pcVar3 = std::endl<char,std::char_traits<char>>;
    this_00 = std::operator<<((ostream *)&local_104,"</bf:log>");
    std::ostream::operator<<(this_00,pcVar3);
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

