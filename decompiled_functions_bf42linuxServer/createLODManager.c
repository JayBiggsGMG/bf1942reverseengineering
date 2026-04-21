// Original: createLODManager
// Cleaned: createLODManager
// Address: 0x084770A0


/* dice::bf::ai::AIConsole::createLODManager(float, float) */

float dice::bf::ai::AIConsole::createLODManager(float param_1,float param_2)

{
  AILODManager *this;
  float in_stack_0000000c;
  float in_stack_00000010;
  char *pcVar1;
  undefined4 uVar2;
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar2 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar2);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  if (AILODManager::m_instance == 0) {
    this = operator_new(0x34);
    AILODManager::AILODManager(this,in_stack_0000000c,in_stack_00000010);
    pcVar1 = "LODManager created.";
  }
  else {
    pcVar1 = "LODManager already created.";
  }
  std::operator<<((ostream *)&local_104,pcVar1);
  std::stringbuf::str();
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  local_100[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_100);
  std::iostream::~iostream((iostream *)local_10c);
  std::ios::~ios((ios *)&local_ac);
  return param_1;
}

