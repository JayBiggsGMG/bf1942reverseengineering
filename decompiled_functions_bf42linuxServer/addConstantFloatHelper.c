// Original: addConstantFloatHelper
// Cleaned: addConstantFloatHelper
// Address: 0x083FF2F0


/* dice::ref2::io::addConstantFloatHelper(std::string const&, float) */

void dice::ref2::io::addConstantFloatHelper(string *param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  int local_11c [4];
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  std::ostream::operator<<((ostream *)&local_104,(double)param_2);
  std::stringbuf::str();
  addConstantToAllConsoles(param_1,(string *)local_11c);
  LOCK();
  piVar1 = (int *)(local_11c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
  }
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  local_100[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_100);
  std::iostream::~iostream((iostream *)local_10c);
  std::ios::~ios((ios *)&local_ac);
  return;
}

