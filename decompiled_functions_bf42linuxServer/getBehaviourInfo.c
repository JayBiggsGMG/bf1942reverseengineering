// Original: getBehaviourInfo
// Cleaned: getBehaviourInfo
// Address: 0x0851E3D0


/* dice::bf::ai::SmartFunctionContainer::getBehaviourInfo(unsigned int, unsigned int) */

uint dice::bf::ai::SmartFunctionContainer::getBehaviourInfo(uint param_1,uint param_2)

{
  int *piVar1;
  BotMain *this;
  int iVar2;
  int iVar3;
  ostream *poVar4;
  longdouble lVar5;
  int in_stack_0000000c;
  char *pcVar6;
  undefined4 local_11c [2];
  undefined4 local_114;
  undefined4 local_110 [20];
  int local_c0;
  undefined4 local_bc;
  ios_base local_b8 [140];
  allocator local_2c [28];
  
  this = (BotMain *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance);
  if (this == (BotMain *)0x0) {
    std::string::string((string *)param_1,"NoBot",local_2c);
  }
  else {
    std::ios_base::ios_base(local_b8);
    local_bc = 0x8712490;
    std::iostream::iostream((iostream *)local_11c,(streambuf *)(std::stringstream::VTT + 4));
    local_11c[0] = 0x87126a4;
    local_bc = 0x87126cc;
    local_114 = 0x87126b8;
    std::stringbuf::stringbuf((stringbuf *)local_110,0x18);
    std::ios::init((EVP_PKEY_CTX *)&local_bc);
    iVar2 = BotMain::getCurrentBehaviourMods(this);
    iVar3 = BotMain::getBehaviourUrgencyGenerators(this);
    piVar1 = *(int **)(iVar3 + in_stack_0000000c * 4);
    if (piVar1 == (int *)0x0) {
      pcVar6 = " ";
      poVar4 = std::operator<<((ostream *)&local_114,"0");
    }
    else {
      lVar5 = (longdouble)
              (**(code **)(*piVar1 + 8))(*(undefined4 *)(iVar3 + in_stack_0000000c * 4),this);
      poVar4 = (ostream *)std::ostream::operator<<((ostream *)&local_114,(double)lVar5);
      pcVar6 = " ";
    }
    poVar4 = std::operator<<(poVar4,pcVar6);
    std::ostream::operator<<(poVar4,(double)*(float *)(iVar2 + in_stack_0000000c * 4));
    std::ostream::operator<<((ostream *)&local_114,std::endl<char,std::char_traits<char>>);
    std::stringbuf::str();
    local_11c[0] = 0x87126a4;
    local_bc = 0x87126cc;
    local_114 = 0x87126b8;
    local_110[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c0 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_110);
    std::iostream::~iostream((iostream *)local_11c);
    std::ios::~ios((ios *)&local_bc);
  }
  return param_1;
}

